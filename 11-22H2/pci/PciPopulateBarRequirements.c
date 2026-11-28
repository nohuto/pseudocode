/*
 * XREFs of PciPopulateBarRequirements @ 0x1C004EA90
 * Callers:
 *     PciBuildRequirementsList @ 0x1C004E470 (PciBuildRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00022E8 (NullResourceRequirement.c)
 *     PciKsrGetValidData @ 0x1C0008300 (PciKsrGetValidData.c)
 *     PciResizableBarGetInfoPtr @ 0x1C0008958 (PciResizableBarGetInfoPtr.c)
 *     PciGenericRequirementsAllowed @ 0x1C004EC34 (PciGenericRequirementsAllowed.c)
 */

__int64 __fastcall PciPopulateBarRequirements(__int64 a1, unsigned int a2, __int64 a3, _WORD *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // r14
  __int64 InfoPtr; // rax
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  _BYTE *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v19; // r13
  ULONGLONG v20; // rax
  unsigned int v21; // r13d
  bool v22; // zf
  int v23; // ecx
  unsigned __int64 v24; // r14
  char v25; // cl
  ULONGLONG v26; // r8
  ULONGLONG v27; // r9
  _WORD *v28; // rcx
  unsigned int v29; // ecx
  ULONGLONG v30; // [rsp+20h] [rbp-78h]
  ULONGLONG v31; // [rsp+28h] [rbp-70h]
  __int128 v32; // [rsp+30h] [rbp-68h]
  __int128 v33; // [rsp+40h] [rbp-58h]
  ULONGLONG MaximumAddress; // [rsp+A0h] [rbp+8h] BYREF
  ULONGLONG MinimumAddress; // [rsp+B0h] [rbp+18h] BYREF

  v4 = 0;
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  BYTE3(v32) = 0;
  WORD3(v32) = 0;
  v8 = 32LL * a2 + a1 + 488;
  v9 = a2;
  v10 = a2;
  if ( a2 < 6
    && *(_BYTE *)(v8 + 1) == 3
    && (!_bittest64((const signed __int64 *)(a1 + 1408), 0x2Bu) || !PciKsrGetValidData(a1, 0LL, 0LL)) )
  {
    InfoPtr = PciResizableBarGetInfoPtr(a1);
    if ( InfoPtr )
    {
      v19 = InfoPtr + 4 * v9;
      if ( *(_DWORD *)(v19 + 4) )
      {
        v20 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v8, 0LL, &MinimumAddress, &MaximumAddress);
        v21 = *(_DWORD *)(v19 + 4);
        v22 = !_BitScanReverse((unsigned int *)&v23, v21);
        if ( !v22 )
        {
          v24 = v20;
          do
          {
            v21 &= ~(1 << v23);
            v25 = v23 + 20;
            v26 = 1LL << v25;
            if ( 1LL << v25 <= v24 )
              break;
            v27 = 1LL << v25;
            v31 = MaximumAddress;
            v28 = &a4[16 * v4];
            v30 = MinimumAddress;
            *(_OWORD *)v28 = *(_OWORD *)v8;
            *((_OWORD *)v28 + 1) = *(_OWORD *)(v8 + 16);
            if ( RtlIoEncodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v28, 3u, v26, v27, v30, v31) >= 0 )
              ++v4;
            if ( v21 )
            {
              _BitScanForward(&v29, v21);
              v21 = 1 << v29;
            }
            v22 = !_BitScanReverse((unsigned int *)&v23, v21);
          }
          while ( !v22 );
          v10 = v9;
        }
      }
    }
  }
  v12 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a3 + 20 * v10);
  if ( v12->Type )
  {
    BYTE1(v32) = v12->Type;
    WORD2(v32) = v12->Flags;
    BYTE2(v32) = v12->ShareDisposition;
    DWORD2(v32) = v12->u.Generic.Length;
    *(_QWORD *)&v33 = v12->u.Generic.Start.QuadPart;
    LOBYTE(v32) = 1;
    HIDWORD(v32) = 1;
    *((_QWORD *)&v33 + 1) = v33 + RtlCmDecodeMemIoResource(v12, 0LL) - 1;
    v13 = 16LL * v4++;
    *(_OWORD *)&a4[v13] = v32;
    *(_OWORD *)&a4[v13 + 8] = v33;
  }
  if ( (unsigned __int8)PciGenericRequirementsAllowed(a1, (unsigned int)v9, a3) )
  {
    v14 = 16LL * v4++;
    *(_OWORD *)&a4[v14] = *(_OWORD *)v8;
    *(_OWORD *)&a4[v14 + 8] = *(_OWORD *)(v8 + 16);
  }
  if ( v4 )
  {
    *(_BYTE *)a4 |= 1u;
    if ( v4 > 1 )
    {
      v15 = a4 + 16;
      v16 = v4 - 1;
      do
      {
        *v15 |= 8u;
        v15 += 32;
        --v16;
      }
      while ( v16 );
    }
  }
  else
  {
    NullResourceRequirement(a4);
    v4 = 1;
  }
  v17 = 16LL * v4;
  *(_WORD *)((char *)&a4[v17] + 1) = 385;
  *(_DWORD *)&a4[v17 + 4] = 1;
  *(_DWORD *)&a4[v17 + 6] = v9;
  return v4 + 1;
}
