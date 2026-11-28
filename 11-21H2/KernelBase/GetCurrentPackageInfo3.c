/*
 * XREFs of GetCurrentPackageInfo3 @ 0x180016D00
 * Callers:
 *     GetCurrentPackageInfo2 @ 0x180016C60 (GetCurrentPackageInfo2.c)
 *     GetCurrentPackageInfo @ 0x180016CB0 (GetCurrentPackageInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x180015E78 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 *     _lambda_635b933a382168a75c0c1dba196922c4_::operator() @ 0x1800BE678 (_lambda_635b933a382168a75c0c1dba196922c4_--operator().c)
 */

__int64 __fastcall GetCurrentPackageInfo3(unsigned int a1, int a2, unsigned int *a3, void *a4, unsigned int *a5)
{
  unsigned int PackageAliases; // ebx
  unsigned int *v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // edi
  bool v12; // cf
  unsigned int v14; // ecx
  __int64 v15; // rdx
  char v16; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v17; // [rsp+24h] [rbp-5Ch] BYREF
  unsigned int v18; // [rsp+28h] [rbp-58h] BYREF
  int v19; // [rsp+2Ch] [rbp-54h] BYREF
  __int64 v20; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v21[8]; // [rsp+40h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v23; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int *v24; // [rsp+B0h] [rbp+30h] BYREF
  void *v25; // [rsp+B8h] [rbp+38h] BYREF

  v25 = a4;
  v24 = a3;
  v23 = a1;
  PackageAliases = 0;
  if ( a3 && (!*a3 || a4) )
  {
    v7 = a5;
    if ( a5 || !a4 || a2 == 16 )
    {
      RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
      if ( !ARI::Globals::ppg )
      {
LABEL_28:
        v11 = -2147009196;
        goto LABEL_16;
      }
      if ( a2 >= 0 )
      {
        if ( a2 <= 2 )
        {
          v19 = a2;
          if ( ARI::Globals::ppgStatic )
            v8 = *((_QWORD *)ARI::Globals::ppgStatic + 14);
          else
            v8 = 0LL;
          v20 = v8;
          v21[0] = &v23;
          v17 = 0;
          v21[1] = &v20;
          v18 = 0;
          v21[2] = &v19;
          v21[3] = &v18;
          v21[4] = &v24;
          v21[5] = &v25;
          v21[6] = &v17;
          v21[7] = &v16;
          v16 = 0;
          v9 = lambda_635b933a382168a75c0c1dba196922c4_::operator()(v21, 0LL);
          v11 = v9;
          if ( v9 < 0 )
          {
            v15 = 341LL;
          }
          else
          {
            if ( v16 && !v17 )
              goto LABEL_28;
            v12 = *v24 < v17;
            *v24 = v17;
            if ( v7 )
              *v7 = v18;
            if ( v12 )
              goto LABEL_15;
            LOBYTE(v10) = 1;
            v9 = lambda_635b933a382168a75c0c1dba196922c4_::operator()(v21, v10);
            v11 = v9;
            if ( v9 >= 0 )
            {
              v11 = 0;
              goto LABEL_16;
            }
            v15 = 358LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (const char *)(unsigned int)v9);
          goto LABEL_16;
        }
        if ( a2 == 16 )
        {
          v14 = *v24;
          if ( v7 )
            *v7 = 0;
          if ( v14 >= 4 )
          {
            *(_DWORD *)v25 = ARI::Globals::generationId;
            *v24 = 4;
            goto LABEL_17;
          }
LABEL_15:
          v11 = -2147024774;
LABEL_16:
          PackageAliases = v11;
LABEL_17:
          RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
          return PackageAliases;
        }
        if ( a2 == 17 )
        {
          PackageAliases = GetPackageAliases(v23, v24, v25, v7);
          goto LABEL_17;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17B,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)0x80070057LL);
      PackageAliases = -2147024809;
      goto LABEL_17;
    }
  }
  return 2147942487LL;
}
