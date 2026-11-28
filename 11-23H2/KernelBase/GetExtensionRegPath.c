/*
 * XREFs of GetExtensionRegPath @ 0x18000E32C
 * Callers:
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x1800A7D70 (EnumerateExtensionNames.c)
 *     SetExtensionProperty @ 0x1800AA4B0 (SetExtensionProperty.c)
 *     GetExtensionApplicationUserModelId @ 0x180156710 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18000F524 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  __int64 v11; // rdx
  unsigned __int16 *v12[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v13[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  PVOID P; // [rsp+70h] [rbp+20h] BYREF

  P = 0LL;
  v12[1] = a1;
  v12[0] = L"Packages";
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v12,
                          2uLL,
                          (unsigned __int16 **)&P);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    v11 = 47LL;
    goto LABEL_17;
  }
  v13[0] = &Common::StringBufferBuilder::`vftable';
  v13[1] = a5;
  v13[2] = a5;
  PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v13, (const unsigned __int16 *)P);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    v11 = 52LL;
    goto LABEL_17;
  }
  if ( a2 )
  {
    PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 0x5Cu);
    v9 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      v11 = 55LL;
      goto LABEL_17;
    }
    PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v13, a2);
    v9 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      v11 = 56LL;
      goto LABEL_17;
    }
    if ( a3 )
    {
      PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 0x5Cu);
      v9 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        v11 = 59LL;
        goto LABEL_17;
      }
      PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v13, a3);
      v9 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        v11 = 60LL;
        goto LABEL_17;
      }
      if ( a4 )
      {
        PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 0x5Cu);
        v9 = PersistedRegKeyPath;
        if ( PersistedRegKeyPath < 0 )
        {
          v11 = 63LL;
        }
        else
        {
          PersistedRegKeyPath = Common::StringBuilder::AppendString((Common::StringBuilder *)v13, a4);
          v9 = PersistedRegKeyPath;
          if ( PersistedRegKeyPath >= 0 )
            goto LABEL_12;
          v11 = 64LL;
        }
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
          (const char *)(unsigned int)PersistedRegKeyPath,
          (int)v12[0]);
        goto LABEL_13;
      }
    }
  }
LABEL_12:
  v9 = 0;
LABEL_13:
  Common::GlobalHeap::Free(P);
  return v9;
}
