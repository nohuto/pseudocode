/*
 * XREFs of GetCurrentPackageInfo3 @ 0x180012ED0
 * Callers:
 *     GetCurrentPackageInfo2 @ 0x180012E30 (GetCurrentPackageInfo2.c)
 *     GetCurrentPackageInfo @ 0x180012E80 (GetCurrentPackageInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x180013628 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 *     _lambda_63b44f434ae568fa04b48aa3632dfca0_::operator() @ 0x1800B6E20 (_lambda_63b44f434ae568fa04b48aa3632dfca0_--operator().c)
 *     ?LockPackageInfoShared@Globals@ARI@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B8FB0 (-LockPackageInfoShared@Globals@ARI@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180130BF0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180130BF0.c)
 */

__int64 __fastcall GetCurrentPackageInfo3(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int PackageAliases; // ebx
  unsigned int *v7; // rdi
  unsigned int v8; // ecx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // esi
  bool v13; // cf
  int v14; // eax
  unsigned int v15; // edi
  int v17; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v18; // [rsp+24h] [rbp-5Ch] BYREF
  unsigned int v19; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+2Ch] [rbp-54h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v22[8]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v23[8]; // [rsp+40h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v25; // [rsp+A0h] [rbp+20h] BYREF
  unsigned int *v26; // [rsp+B0h] [rbp+30h] BYREF
  void *v27; // [rsp+B8h] [rbp+38h] BYREF

  v27 = a4;
  v26 = a3;
  v25 = a1;
  PackageAliases = 0;
  if ( a3 && (!*a3 || a4) )
  {
    v7 = a5;
    if ( a5 || !a4 || a2 == 16 )
    {
      ARI::Globals::LockPackageInfoShared(v22);
      if ( ARI::Globals::ppg )
      {
        if ( a2 > 2 )
        {
          if ( a2 != 16 )
          {
            if ( a2 == 17 )
            {
              PackageAliases = GetPackageAliases(v25, v26, v27, v7);
            }
            else
            {
              PackageAliases = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x182,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)0x80070057LL,
                v17);
            }
            goto LABEL_31;
          }
          v8 = *v26;
          if ( v7 )
            *v7 = 0;
          if ( v8 >= 4 )
          {
            *(_DWORD *)v27 = ARI::Globals::s_generationId;
            *v26 = 4;
LABEL_31:
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v22);
            return PackageAliases;
          }
LABEL_28:
          PackageAliases = -2147024774;
          goto LABEL_31;
        }
        v20 = a2;
        if ( ARI::Globals::ppgStatic )
          v9 = *((_QWORD *)ARI::Globals::ppgStatic + 14);
        else
          v9 = 0LL;
        v21 = v9;
        v23[0] = &v25;
        v18 = 0;
        v23[1] = &v21;
        v19 = 0;
        v23[2] = &v20;
        v23[3] = &v19;
        v23[4] = &v26;
        v23[5] = &v27;
        v23[6] = &v18;
        v23[7] = &v17;
        LOBYTE(v17) = 0;
        v10 = lambda_63b44f434ae568fa04b48aa3632dfca0_::operator()(v23, 0LL);
        v12 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x15C,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
            (const char *)(unsigned int)v10,
            v17);
          PackageAliases = v12;
          goto LABEL_31;
        }
        if ( !(_BYTE)v17 || v18 )
        {
          v13 = *v26 < v18;
          *v26 = v18;
          if ( v7 )
            *v7 = v19;
          if ( !v13 )
          {
            LOBYTE(v11) = 1;
            v14 = lambda_63b44f434ae568fa04b48aa3632dfca0_::operator()(v23, v11);
            v15 = v14;
            if ( v14 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x16D,
                (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)(unsigned int)v14,
                v17);
              PackageAliases = v15;
            }
            goto LABEL_31;
          }
          goto LABEL_28;
        }
      }
      PackageAliases = -2147009196;
      goto LABEL_31;
    }
  }
  return 2147942487LL;
}
