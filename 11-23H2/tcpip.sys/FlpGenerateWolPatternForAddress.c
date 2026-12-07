/*
 * XREFs of FlpGenerateWolPatternForAddress
 * Callers:
 *     FlpSetAddressWolPattern
 * Callees:
 *     __security_check_cookie
 *     Fl68pMapMulticastAddress
 *     FlpAddEthernetHeaderPatternAndMask
 *     FlpInitializeWolPattern
 *     McTemplateK0z_EtwWriteTransfer
 */

ULONG *__fastcall FlpGenerateWolPatternForAddress(__int64 a1, __int16 a2, IN6_ADDR *a3, ULONG *a4)
{
  int v4; // ebx
  IN6_ADDR *v5; // rdi
  const DL_EUI48 *v7; // r12
  __int16 v8; // r13
  char v9; // al
  UCHAR v10; // al
  ULONG v11; // esi
  ULONG *v12; // rax
  __int64 v13; // r8
  ULONG *v14; // r14
  int v16; // edx
  __int64 v17; // rbx
  __int64 v18; // r9
  __int64 v19; // rcx
  ULONG v20; // r8d
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-21h] BYREF
  ULONG *v23; // [rsp+58h] [rbp-11h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+60h] [rbp-9h] BYREF
  int v25; // [rsp+70h] [rbp+7h] BYREF
  __int16 v26; // [rsp+74h] [rbp+Bh]
  IN6_ADDR v27; // [rsp+78h] [rbp+Fh] BYREF

  v4 = *(unsigned __int8 *)(a1 + 1000);
  v23 = a4;
  v25 = 0;
  v26 = 0;
  v5 = a3;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v21 = 0LL;
  v27 = 0LL;
  if ( a2 == 2 )
  {
    v7 = &eui48_broadcast;
    v8 = 2054;
    v9 = 28;
  }
  else
  {
    v10 = a3->u.Byte[13];
    v8 = -31011;
    v5 = &v27;
    v27 = in6addr_solicitednodemulticastprefix;
    v27.u.Byte[13] = v10;
    v27.u.Word[7] = a3->u.Word[7];
    Fl68pMapMulticastAddress(&v25, &v27, a1);
    v9 = 40;
    v7 = (const DL_EUI48 *)&v25;
  }
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v11 = (unsigned __int8)(v4 + v9);
  v12 = (ULONG *)ExAllocatePool3(
                   POOL_FLAG_NON_PAGED,
                   v11 + (((v11 + 31) >> 3) & 0x1FFFFFFC) + 196,
                   'gnlF',
                   &ExtendedParameters,
                   1u);
  v14 = v12;
  if ( v12 )
  {
    FlpInitializeWolPattern(v12, v11, &BitMapHeader, &v21);
    v16 = v4;
    v14[2] = 60;
    v17 = v21;
    v19 = (unsigned __int8)FlpAddEthernetHeaderPatternAndMask(
                             *(_DWORD *)(a1 + 232),
                             v16,
                             v8,
                             v18,
                             (__int64)v7,
                             &BitMapHeader,
                             v21);
    if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
    {
      v20 = 4;
      *(_DWORD *)(v19 + v17 + 24) = *(_DWORD *)v5->u.Byte;
    }
    else
    {
      v20 = 16;
      *(IN6_ADDR *)(v19 + v17 + 24) = *v5;
    }
    RtlSetBits(&BitMapHeader, v19 + 24, v20);
    *v23 = v11;
    return v14;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v13,
        L"WOL pattern (FLNG)");
    }
    return 0LL;
  }
}
