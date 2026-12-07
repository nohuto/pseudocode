/*
 * XREFs of FlpAddLocalPortWolPattern
 * Callers:
 *     FlpEnableWakeup
 *     FlpSetLocalPortWakePattern
 * Callees:
 *     FlpAddEthernetHeaderPatternAndMask
 *     FlpInitializeWolPattern
 *     FlpNdisRequestUnderReference
 *     FlpUpdateWakeSlotStatisticWatermarks
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall FlpAddLocalPortWolPattern(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *Src,
        size_t Size,
        char a8,
        int *a9)
{
  __int64 v9; // rax
  unsigned int v10; // r14d
  ULONG v12; // r12d
  int v13; // r13d
  unsigned int v14; // esi
  int v15; // edi
  int v16; // ecx
  int v17; // eax
  ULONG v18; // edi
  ULONG *v19; // rax
  __int64 v20; // r15
  const void *v21; // rdx
  size_t v22; // r8
  __int64 v23; // r9
  _BYTE *v24; // rdi
  __int16 v25; // cx
  _BYTE *v26; // rdi
  int v27; // r13d
  unsigned int i; // eax
  __int16 v29; // ax
  __int64 v31; // [rsp+40h] [rbp-30h] BYREF
  __int64 v32; // [rsp+48h] [rbp-28h]
  RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-20h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+60h] [rbp-10h] BYREF
  int v35; // [rsp+B0h] [rbp+40h] BYREF
  char v36; // [rsp+C0h] [rbp+50h]
  __int16 v37; // [rsp+C8h] [rbp+58h]

  v37 = a4;
  v36 = a3;
  v9 = *(_QWORD *)(a1 + 32);
  v10 = a2;
  v31 = 0LL;
  v12 = 0;
  v13 = *(unsigned __int16 *)(v9 + 92);
  v14 = 16;
  v35 = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  if ( (*(_DWORD *)(a1 + 724) & 0x10) != 0 )
  {
    if ( (_DWORD)a2 == 6 && *(_DWORD *)(a1 + 848) || (_DWORD)a2 == 17 && *(_DWORD *)(a1 + 852) )
    {
      v15 = 0;
      v16 = -1;
    }
    else
    {
      v15 = -1073741637;
      v16 = 0;
    }
    *a9 = v16;
    goto LABEL_31;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) )
  {
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v17 = 20;
    if ( v10 != 6 )
    {
      v17 = 8;
    }
    v18 = *(unsigned __int8 *)(a1 + 1000) + v17 + *((unsigned __int8 *)&unk_1C021D7D2 + 18 * (v13 & 1));
    LODWORD(v32) = v18 + (((v18 + 31) >> 3) & 0x1FFFFFFC) + 196;
    v19 = (ULONG *)ExAllocatePool3(POOL_FLAG_NON_PAGED, (unsigned int)v32, 'gnlF', &ExtendedParameters, 1u);
    v20 = (__int64)v19;
    if ( v19 )
    {
      FlpInitializeWolPattern(v19, v18, &BitMapHeader, &v31);
      v21 = Src;
      v22 = (unsigned int)Size;
      *(_WORD *)(v20 + 16) = Size;
      memmove((void *)(v20 + 18), v21, v22);
      v24 = (_BYTE *)v31;
      if ( !*(_DWORD *)(a1 + 232) )
      {
        v25 = 2048;
        if ( v13 != 2 )
        {
          v25 = -31011;
        }
        v12 = FlpAddEthernetHeaderPatternAndMask(
                0,
                *(unsigned __int8 *)(a1 + 1000),
                v25,
                v23,
                a1 + 1316,
                &BitMapHeader,
                v31);
        v24 += v12;
        v31 = (__int64)v24;
      }
      if ( v13 == 2 )
      {
        *v24 = 69;
        RtlSetBits(&BitMapHeader, v12, 1u);
        v24[9] = v10;
        RtlSetBits(&BitMapHeader, v12 + 9, 1u);
        v26 = v24 + 20;
        v27 = 22;
      }
      else
      {
        *(_DWORD *)v24 = 96;
        RtlSetBits(&BitMapHeader, v12, 1u);
        v24[6] = v10;
        RtlSetBits(&BitMapHeader, v12 + 6, 1u);
        v26 = v24 + 40;
        v27 = 42;
      }
      if ( v36 )
      {
        v14 = 0;
        NetioNcmQueryRtcPortRange((__int64)&v35, v10);
        for ( i = HIWORD(v35); i; i >>= 1 )
        {
          ++v14;
        }
        v29 = v35;
      }
      else
      {
        v29 = v37;
      }
      *((_WORD *)v26 + 1) = v29;
      RtlSetBits(&BitMapHeader, v12 + v27, v14 >> 3);
      *(_DWORD *)(v20 + 8) = a5;
      v15 = FlpNdisRequestUnderReference(a1, 0, 1u, -50265846, v20, v32, 0LL);
      if ( v15 < 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 916));
      }
      else
      {
        *a9 = *(_DWORD *)(v20 + 148);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 920));
        FlpUpdateWakeSlotStatisticWatermarks((_DWORD *)a1);
      }
      ExFreePoolWithTag((PVOID)v20, 0);
LABEL_31:
      if ( v15 >= 0 )
      {
        return (unsigned int)v15;
      }
      goto LABEL_32;
    }
    v15 = -1073741670;
  }
  else
  {
    v15 = -1073741823;
  }
LABEL_32:
  if ( (unk_1C022270E & 0x40) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_PATTERN_ADD_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 952),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      a8,
      v15);
  }
  return (unsigned int)v15;
}
