/*
 * XREFs of RssPrepareReceiveScaleParameters @ 0x1C0276568
 * Callers:
 *     RssUpdateAdapter @ 0x1C0277C6C (RssUpdateAdapter.c)
 * Callees:
 *     RssGetProcessorNumberFromIndex @ 0x1C00CB374 (RssGetProcessorNumberFromIndex.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall RssPrepareReceiveScaleParameters(__int64 a1, char a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v4; // r12
  USHORT MaximumGroupCount; // ax
  __int64 v9; // r15
  __int16 v10; // dx
  int v11; // eax
  unsigned __int16 v12; // bp
  __int64 v13; // rax
  __int64 v14; // rbx
  _DWORD *v15; // r8
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  __int64 v18; // rbp
  void *v19; // rbp
  unsigned __int16 v20; // r14
  __int64 v21; // rax
  __int64 v22; // rbx
  WORD Group; // ax
  unsigned __int16 v24; // dx
  _WORD *v25; // rcx
  __int64 v26; // rax
  __int64 result; // rax
  _PROCESSOR_NUMBER v28; // [rsp+68h] [rbp+10h] BYREF
  _DWORD *v29; // [rsp+78h] [rbp+20h]

  v29 = a4;
  v4 = a4;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  *(_BYTE *)a3 = -119;
  v9 = MaximumGroupCount;
  v10 = 0;
  *(_DWORD *)(a3 + 4) = 0;
  if ( !a2 )
  {
    *(_WORD *)(a3 + 4) = 16;
    v10 = 16;
  }
  if ( (*(_DWORD *)(a1 + 124) & 1) == 0 )
  {
    v10 |= 1u;
    *(_WORD *)(a3 + 4) = v10;
  }
  if ( (*(_DWORD *)(a1 + 124) & 2) == 0 )
  {
    v10 |= 2u;
    *(_WORD *)(a3 + 4) = v10;
  }
  v11 = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a3 + 16) = 44;
  *(_DWORD *)(a3 + 8) = v11;
  if ( (*(_DWORD *)(a1 + 124) & 4) == 0 )
    *(_WORD *)(a3 + 4) = v10 | 4;
  if ( *(_WORD *)(a1 + 136) >= 0x614u )
  {
    *(_WORD *)(a3 + 2) = 40;
    *(_BYTE *)(a3 + 1) = 2;
    v17 = *(_WORD *)(a1 + 72);
    *(_DWORD *)(a3 + 36) = 16;
    v17 *= 4;
    *(_WORD *)(a3 + 12) = v17;
    *(_DWORD *)(a3 + 32) = 0;
    v18 = (unsigned int)v17 + 44;
    *(_DWORD *)(a3 + 28) = v18;
    v19 = (void *)(a3 + v18);
    memset(v19, 0, 16 * v9);
    v20 = 0;
    if ( *(_WORD *)(a1 + 72) )
    {
      do
      {
        v21 = *(_QWORD *)(a1 + 64);
        v28 = 0;
        v22 = v20;
        RssGetProcessorNumberFromIndex(*(_DWORD *)(v21 + 4LL * v20), &v28);
        Group = v28.Group;
        ++v20;
        *(_PROCESSOR_NUMBER *)(a3 + 4 * v22 + 44) = v28;
        *((_QWORD *)v19 + 2 * Group) |= 1LL << v28.Number;
      }
      while ( v20 < *(_WORD *)(a1 + 72) );
      v4 = v29;
    }
    v24 = 0;
    if ( (_WORD)v9 )
    {
      v25 = v19;
      do
      {
        if ( *(_QWORD *)v25 )
        {
          v25[4] = v24;
          *((_OWORD *)v19 + (unsigned int)(*(_DWORD *)(a3 + 32))++) = *(_OWORD *)v25;
        }
        ++v24;
        v25 += 8;
      }
      while ( v24 < (unsigned __int16)v9 );
    }
    v15 = (_DWORD *)(a3 + 24);
    v16 = (unsigned int)(*(_DWORD *)(a3 + 28) + *(_DWORD *)(a3 + 32) * *(_DWORD *)(a3 + 36));
    *(_DWORD *)(a3 + 24) = v16;
    if ( *(_WORD *)(a1 + 136) >= 0x63Cu )
    {
      *(_BYTE *)(a3 + 1) = 3;
      *(_WORD *)(a3 + 2) = 44;
      *(_DWORD *)(a3 + 40) = *(_DWORD *)(a3 + 44);
    }
  }
  else
  {
    *(_BYTE *)(a3 + 1) = 1;
    *(_WORD *)(a3 + 2) = 28;
    v12 = 0;
    for ( *(_WORD *)(a3 + 12) = *(_WORD *)(a1 + 72); v12 < *(_WORD *)(a1 + 72); *(_BYTE *)(v14 + a3 + 44) = v28.Number )
    {
      v13 = *(_QWORD *)(a1 + 64);
      v28 = 0;
      v14 = v12;
      RssGetProcessorNumberFromIndex(*(_DWORD *)(v13 + 4LL * v12++), &v28);
    }
    v15 = (_DWORD *)(a3 + 24);
    v16 = *(_DWORD *)(a3 + 16) + (unsigned int)*(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 24) = v16;
  }
  *(_WORD *)(a3 + 20) = 40;
  if ( (*(_DWORD *)(a1 + 124) & 8) == 0 )
    *(_WORD *)(a3 + 4) |= 4u;
  v26 = RssToeplitzHashKey;
  *(_OWORD *)(v16 + a3) = *(_OWORD *)RssToeplitzHashKey;
  *(_OWORD *)(v16 + a3 + 16) = *(_OWORD *)(v26 + 16);
  *(_QWORD *)(v16 + a3 + 32) = *(_QWORD *)(v26 + 32);
  result = *v15 + (unsigned int)*(unsigned __int16 *)(a3 + 20);
  *v4 = result;
  return result;
}
