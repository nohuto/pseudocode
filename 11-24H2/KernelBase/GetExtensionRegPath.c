/*
 * XREFs of GetExtensionRegPath @ 0x180044EC8
 * Callers:
 *     GetExtensionApplicationUserModelId @ 0x180043A20 (GetExtensionApplicationUserModelId.c)
 *     EnumerateExtensionNames @ 0x1800440D0 (EnumerateExtensionNames.c)
 *     GetExtensionProperty2 @ 0x180044380 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x180044640 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180044900 (GetExtensionProperty.c)
 * Callees:
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450B4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DD84 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800AEB18 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetExtensionRegPath(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        __int64 a5)
{
  int PersistedRegKeyPath; // eax
  unsigned int v9; // ebx
  int appended; // eax
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v15; // rdx
  unsigned __int16 *v16[2]; // [rsp+20h] [rbp-30h] BYREF
  void **v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int16 *v21; // [rsp+70h] [rbp+20h] BYREF

  v21 = 0LL;
  v16[1] = a1;
  v16[0] = L"Packages";
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v16,
                          2uLL,
                          &v21);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    v13 = 47LL;
    goto LABEL_21;
  }
  v17 = &Common::StringBufferBuilder::`vftable';
  v18 = a5;
  v19 = a5;
  PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v17, v21);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    v13 = 52LL;
    goto LABEL_21;
  }
  if ( !a2 )
  {
LABEL_18:
    v9 = 0;
    goto LABEL_12;
  }
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v17, 0x5Cu);
  v9 = appended;
  if ( appended < 0 )
  {
    v15 = 55LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)(unsigned int)appended,
      (int)v16[0]);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v21);
    return v9;
  }
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v17, a2);
  v9 = appended;
  if ( appended < 0 )
  {
    v15 = 56LL;
    goto LABEL_28;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( *(_DWORD *)v18 == 0x3FFFFFFF )
  {
    v9 = -2147023613;
    goto LABEL_10;
  }
  v11 = ((__int64 (__fastcall *)(void ***, _QWORD))*v17)(&v17, (unsigned int)(*(_DWORD *)v18 + 1));
  v9 = v11;
  if ( v11 >= 0 )
  {
    *(_WORD *)(*(_QWORD *)(v18 + 8) + 2LL * (unsigned int)(*(_DWORD *)v18 - 1)) = 92;
    PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v17, a3);
    v9 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      v13 = 60LL;
      goto LABEL_21;
    }
    if ( a4 )
    {
      PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v17, 0x5Cu);
      v9 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        v13 = 63LL;
      }
      else
      {
        PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)&v17, a4);
        v9 = PersistedRegKeyPath;
        if ( PersistedRegKeyPath >= 0 )
          goto LABEL_18;
        v13 = 64LL;
      }
LABEL_21:
      v12 = (unsigned int)PersistedRegKeyPath;
      goto LABEL_11;
    }
    goto LABEL_18;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1B,
    (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
    (const char *)(unsigned int)v11,
    (int)v16[0]);
LABEL_10:
  v12 = v9;
  v13 = 59LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)v12,
    (int)v16[0]);
LABEL_12:
  Common::GlobalHeap::Free(v21);
  return v9;
}
