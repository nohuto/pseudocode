/*
 * XREFs of NtfsSyncTPMap @ 0x1C01FE544
 * Callers:
 *     NtfsUpdateTPInfo @ 0x1C01FE790 (NtfsUpdateTPInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSyncTPMap(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  int v4; // r10d
  __int64 v5; // rdi
  int v6; // r14d
  unsigned __int64 v8; // r9
  _RTL_BITMAP *v9; // r12
  unsigned __int64 v10; // rax
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  unsigned __int8 v13; // al
  unsigned int v14; // edx
  unsigned int SizeOfBitMap; // r9d
  _DWORD *v16; // rcx
  ULONG v17; // ebx
  int v18; // edx
  _DWORD *v19; // rcx
  ULONG v20; // esi
  ULONG v21; // ebx
  unsigned int v22; // esi
  unsigned int v23; // r13d
  unsigned int v24; // eax
  unsigned int v25; // ecx
  __int64 result; // rax
  unsigned __int8 v27; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 96);
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v8 = *(_QWORD *)(v3 + 8248);
  v9 = (_RTL_BITMAP *)(v3 + 8200);
  v10 = v8;
  if ( a2 > v8 )
    v10 = a2;
  v11 = (v8 != 0) + (unsigned int)((v10 - v8) / *(_QWORD *)(v3 + 8216));
  v12 = *(_DWORD *)(a3 + 28);
  v13 = _bittest64(*(const signed __int64 **)(v3 + 8208), v9->SizeOfBitMap - 1);
  v27 = v13;
  if ( v12 )
  {
    v14 = v12;
    do
    {
      SizeOfBitMap = v9->SizeOfBitMap;
      if ( v11 >= v9->SizeOfBitMap )
        break;
      if ( (unsigned int)v5 < v14 )
      {
        v16 = (_DWORD *)(a3 + 4 * ((unsigned int)v5 + 8LL));
        do
        {
          if ( *v16 )
            break;
          v5 = (unsigned int)(v5 + 1);
          ++v16;
        }
        while ( (unsigned int)v5 < v14 );
      }
      if ( (unsigned int)v5 >= v12 )
        break;
      v17 = 32 * (v5 - v4) + v11;
      if ( v17 >= SizeOfBitMap )
        break;
      v18 = v5;
      v19 = (_DWORD *)(a3 + 4 * ((unsigned int)v5 + 8LL));
      do
      {
        if ( *v19 != -1 )
          break;
        v5 = (unsigned int)(v5 + 1);
        ++v19;
      }
      while ( (unsigned int)v5 < v12 );
      v20 = 32 * (v5 - v18);
      if ( (unsigned int)v5 >= v12 && (*(_DWORD *)(a3 + 24) & 0x1F) != 0 )
        v20 = (*(_DWORD *)(a3 + 24) & 0x1F) + v20 - 32;
      if ( v17 + v20 >= SizeOfBitMap )
        v20 = SizeOfBitMap - v17;
      RtlSetBits(v9, v17, v20);
      v12 = *(_DWORD *)(a3 + 28);
      v6 += v20;
      v21 = v20 + v17;
      v14 = v12;
      if ( (unsigned int)v5 >= v12 )
        break;
      v22 = *(_DWORD *)(a3 + 4 * v5 + 32);
      v23 = v21 + 32;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v12 )
      {
        v24 = *(_DWORD *)(a3 + 24) & 0x1F;
        if ( !v24 )
          v24 = 32;
        v25 = v9->SizeOfBitMap - v21;
        if ( v25 >= v24 )
          v25 = v24;
        if ( v25 < 0x20 )
          v22 &= (1 << v25) - 1;
      }
      if ( v22 )
      {
        do
        {
          while ( !(_BYTE)v22 && v22 )
          {
            v21 += 8;
            v22 >>= 8;
          }
          while ( (_BYTE)v22 == 0xFF )
          {
            RtlSetBits(v9, v21, 8u);
            v6 += 8;
            v21 += 8;
            v22 >>= 8;
          }
          if ( (v22 & 1) != 0 )
          {
            RtlSetBit(v9, v21);
            ++v6;
          }
          ++v21;
          v22 >>= 1;
        }
        while ( v22 );
        v12 = *(_DWORD *)(a3 + 28);
        v14 = v12;
      }
      v11 = v23;
      v4 = v5;
    }
    while ( (unsigned int)v5 < v14 );
    v13 = v27;
  }
  if ( !v13 && _bittest64(*(const signed __int64 **)(v3 + 8208), v9->SizeOfBitMap - 1) && v9->SizeOfBitMap > 1 )
  {
    --v6;
    *(_QWORD *)(v3 + 288) += *(_QWORD *)(v3 + 8256) / (unsigned __int64)*(unsigned int *)(v3 + 356);
  }
  result = (unsigned int)(v6 * *(_DWORD *)(v3 + 8224));
  *(_QWORD *)(v3 + 288) += result;
  return result;
}
