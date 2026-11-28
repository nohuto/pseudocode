/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C01BD4A0
 * Callers:
 *     FlSetInterface @ 0x1C009F200 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01BB8A8 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C01BBE90 (FlpInitializeWolPattern.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  ULONG v8; // ebx
  int v10; // eax
  int v11; // esi
  _DWORD *v12; // rcx
  int v13; // eax
  ULONG *v14; // rcx
  _DWORD *v15; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v17[68]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v17, 0, 0x10CuLL);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v8 = 0;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4, v6, v7) && *(_DWORD *)(a1 + 1020) != 14
    || !RoReferenceEx((volatile signed __int32 *)(a1 + 780)) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(a1 + 232) || (*(_DWORD *)(a1 + 728) & 1) == 0 )
  {
    v11 = -1073741637;
    goto LABEL_18;
  }
  v10 = *(_DWORD *)(a1 + 832);
  if ( a2 != -50265846 )
  {
    if ( !v10 )
      goto LABEL_9;
    v13 = 4;
    v14 = (ULONG *)(a1 + 832);
LABEL_13:
    v11 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v14, v13, 0LL);
    if ( v11 >= 0 )
    {
      if ( a2 == -50265846 )
        v8 = v17[37];
      *(_DWORD *)(a1 + 832) = v8;
    }
    goto LABEL_18;
  }
  if ( !v10 )
  {
    v15 = 0LL;
    FlpInitializeWolPattern(v17, 6u, &BitMapHeader, &v15);
    v12 = v15;
    *v15 = *(_DWORD *)(a1 + 1316);
    *((_WORD *)v12 + 2) = *(_WORD *)(a1 + 1320);
    RtlSetBits(&BitMapHeader, 0, 6u);
    v13 = 206;
    v17[2] = 70;
    v14 = v17;
    goto LABEL_13;
  }
LABEL_9:
  v11 = 0;
LABEL_18:
  FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v11;
}
