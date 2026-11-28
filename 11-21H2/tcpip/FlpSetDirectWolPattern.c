/*
 * XREFs of FlpSetDirectWolPattern @ 0x1C01B2AE0
 * Callers:
 *     FlSetInterface @ 0x1C00AF870 (FlSetInterface.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C01B0F60 (FlpDereferenceWolProviderInterface.c)
 *     FlpInitializeWolPattern @ 0x1C01B1548 (FlpInitializeWolPattern.c)
 */

__int64 __fastcall FlpSetDirectWolPattern(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  ULONG v7; // ebx
  int v9; // eax
  int v10; // esi
  _DWORD *v11; // rcx
  int v12; // eax
  ULONG *v13; // rcx
  _DWORD *v14; // [rsp+40h] [rbp-C0h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-B8h] BYREF
  ULONG v16[68]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v16, 0, 0x10CuLL);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  v7 = 0;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v5, v4, v6) && *(_DWORD *)(a1 + 1012) != 14
    || !RoReferenceEx((volatile signed __int32 *)(a1 + 772)) )
  {
    return 3221225473LL;
  }
  if ( *(_DWORD *)(a1 + 224) || (*(_DWORD *)(a1 + 720) & 1) == 0 )
  {
    v10 = -1073741637;
    goto LABEL_18;
  }
  v9 = *(_DWORD *)(a1 + 824);
  if ( a2 != -50265846 )
  {
    if ( !v9 )
      goto LABEL_9;
    v12 = 4;
    v13 = (ULONG *)(a1 + 824);
LABEL_13:
    v10 = FlpNdisRequestUnderReference(a1, 0, 1u, a2, (__int64)v13, v12, 0LL);
    if ( v10 >= 0 )
    {
      if ( a2 == -50265846 )
        v7 = v16[37];
      *(_DWORD *)(a1 + 824) = v7;
    }
    goto LABEL_18;
  }
  if ( !v9 )
  {
    v14 = 0LL;
    FlpInitializeWolPattern(v16, 6u, &BitMapHeader, &v14);
    v11 = v14;
    *v14 = *(_DWORD *)(a1 + 1308);
    *((_WORD *)v11 + 2) = *(_WORD *)(a1 + 1312);
    RtlSetBits(&BitMapHeader, 0, 6u);
    v12 = 206;
    v16[2] = 70;
    v13 = v16;
    goto LABEL_13;
  }
LABEL_9:
  v10 = 0;
LABEL_18:
  FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v10;
}
