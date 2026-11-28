/*
 * XREFs of IPSecDeterminePolicyChangeNotification @ 0x1C0256CD0
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C026E13C (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     IpInvalidatePathCachedInformation @ 0x1C0182408 (IpInvalidatePathCachedInformation.c)
 *     IPSecGetEspSaFramingRequirements @ 0x1C0264280 (IPSecGetEspSaFramingRequirements.c)
 *     IPSecGetAhSaFramingRequirements @ 0x1C0265500 (IPSecGetAhSaFramingRequirements.c)
 */

__int64 __fastcall IPSecDeterminePolicyChangeNotification(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  unsigned int v4; // edi
  __int64 result; // rax
  int v6; // r14d
  __int64 v7; // r12
  __int64 v8; // r13
  unsigned int *v9; // rcx
  bool v10; // zf
  unsigned int *v11; // r8
  char v12; // cl
  const IN6_ADDR *v13; // rax
  int v14; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+44h] [rbp-3Ch] BYREF
  unsigned int v16; // [rsp+48h] [rbp-38h] BYREF
  int v17; // [rsp+4Ch] [rbp-34h] BYREF
  int v18; // [rsp+50h] [rbp-30h] BYREF
  int v19; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  __int64 v22; // [rsp+68h] [rbp-18h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int32 v24; // [rsp+C8h] [rbp+48h] BYREF
  unsigned __int32 v25; // [rsp+D0h] [rbp+50h] BYREF
  int v26; // [rsp+D8h] [rbp+58h] BYREF

  v18 = 0;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a1 + 184);
    if ( v3 == *(_DWORD *)(a2 + 184) )
    {
      v4 = 0;
      result = (unsigned int)(4 - *(_DWORD *)(a1 + 120));
      v6 = *(_DWORD *)(a1 + 120) != 4 ? 0x29 : 0;
      if ( !v3 )
        return result;
      v7 = *(_QWORD *)(a1 + 192);
      v8 = *(_QWORD *)(a2 + 192);
      while ( 1 )
      {
        v9 = (unsigned int *)(v7 + 16LL * v4);
        a2 = *v9;
        if ( (_DWORD)a2 != *(_DWORD *)(v8 + 16LL * v4) )
          break;
        v25 = 0;
        v24 = 0;
        v16 = 0;
        v14 = 0;
        v26 = 0;
        v19 = 0;
        v17 = 0;
        v15 = 0;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        if ( (_DWORD)a2 == 1 )
        {
          IPSecGetAhSaFramingRequirements(
            (_DWORD)v9,
            v6,
            (unsigned int)&v25,
            (unsigned int)&v18,
            (__int64)&v24,
            (__int64)&v20);
          IPSecGetAhSaFramingRequirements(
            v8 + 16 * v4,
            v6,
            (unsigned int)&v26,
            (unsigned int)&v18,
            (__int64)&v19,
            (__int64)&v21);
          a2 = v25;
          if ( v26 != v25 )
            break;
          result = v24;
          v10 = v19 == v24;
        }
        else
        {
          IPSecGetEspSaFramingRequirements(
            (_DWORD)v9,
            (unsigned int)&v25,
            (unsigned int)&v14,
            (unsigned int)&v16,
            (__int64)&v24,
            (__int64)&v20,
            (__int64)&v22);
          IPSecGetEspSaFramingRequirements(
            v8 + 16 * v4,
            (unsigned int)&v26,
            (unsigned int)&v15,
            (unsigned int)&v17,
            (__int64)&v24,
            (__int64)&v21,
            (__int64)&v23);
          if ( v26 != v25 || v15 != v14 )
            break;
          result = v16;
          v10 = v17 == v16;
        }
        if ( !v10 )
          break;
        if ( ++v4 >= v3 )
          return result;
      }
    }
  }
  v11 = (unsigned int *)(a1 + 1068);
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    v12 = 0;
    v25 = _byteswap_ulong(*v11);
    v11 = &v25;
    v24 = _byteswap_ulong(*(_DWORD *)(a1 + 1072));
    v13 = (const IN6_ADDR *)&v24;
  }
  else
  {
    v13 = (const IN6_ADDR *)(a1 + 1084);
    v12 = 41;
  }
  return IpInvalidatePathCachedInformation(v12, a2, (IN6_ADDR *)v11, 0, v13, 0);
}
