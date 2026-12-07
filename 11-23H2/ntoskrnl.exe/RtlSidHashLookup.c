/*
 * XREFs of RtlSidHashLookup
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 */

PSID_AND_ATTRIBUTES RtlSidHashLookup(PSID_AND_ATTRIBUTES_HASH SidAttrHash, PSID Sid)
{
  __int64 v4; // rax
  unsigned __int8 v5; // bp
  __int16 v6; // r12
  unsigned int v7; // r13d
  unsigned __int64 i; // rsi
  int v9; // r15d
  _SID_AND_ATTRIBUTES *SidAttr; // rcx
  int v11; // edx
  _SID_AND_ATTRIBUTES *v12; // r14
  unsigned int SidCount; // esi
  _SID_AND_ATTRIBUTES *v15; // r14
  unsigned int v16; // ebp
  const void **p_Sid; // rdi
  int v18; // [rsp+60h] [rbp+8h]
  _SID_AND_ATTRIBUTES *v19; // [rsp+70h] [rbp+18h]

  if ( !SidAttrHash || !Sid )
  {
    return 0LL;
  }
  v4 = *((unsigned __int8 *)Sid + 1);
  v5 = 0;
  v6 = *(_WORD *)Sid;
  v7 = 4 * v4 + 8;
  LODWORD(v4) = *((unsigned __int8 *)Sid + 4 * v4 + 4);
  for ( i = SidAttrHash->Hash[v4 & 0xF] & SidAttrHash->Hash[((unsigned __int64)(unsigned int)v4 >> 4) + 16]; i; i >>= 8 )
  {
    LOBYTE(v9) = i;
    if ( (_BYTE)i )
    {
      SidAttr = SidAttrHash->SidAttr;
      v19 = SidAttr;
      v11 = v5;
      do
      {
        v18 = *((unsigned __int8 *)SidHashByteToIndexLookupTable + (unsigned __int8)v9);
        v12 = &SidAttr[v11 + v18];
        if ( *(_WORD *)v12->Sid == v6 )
        {
          if ( !memcmp(Sid, v12->Sid, v7) )
          {
            return v12;
          }
          SidAttr = v19;
        }
        v9 = (unsigned __int8)v9 ^ (1 << v18);
        v11 = v5;
      }
      while ( (_BYTE)v9 );
    }
    v5 += 8;
  }
  SidCount = SidAttrHash->SidCount;
  if ( SidAttrHash->SidCount <= 0x40 )
  {
    return 0LL;
  }
  v15 = SidAttrHash->SidAttr;
  v16 = 64;
  while ( 1 )
  {
    p_Sid = (const void **)&v15[v16].Sid;
    if ( *(_WORD *)*p_Sid == v6 && !memcmp(Sid, *p_Sid, v7) )
    {
      break;
    }
    if ( ++v16 >= SidCount )
    {
      return 0LL;
    }
  }
  return &v15[v16];
}
