/*
 * XREFs of GetExtensionRegPath @ 0x1801270D4
 * Callers:
 *     EnumerateExtensionNames @ 0x180127310 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x180127560 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x180127B70 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x180127E30 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x180128110 (SetExtensionProperty.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18001A780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001B074 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001B074.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001B274 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall GetExtensionRegPath(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int *a5)
{
  int PersistedRegKeyPath; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int16 *v12[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int *v13[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  PVOID P; // [rsp+70h] [rbp+20h] BYREF

  P = 0LL;
  v12[1] = a1;
  v12[0] = L"Packages";
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)v12,
                          2uLL,
                          (unsigned __int16 **)&P);
  v9 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v13[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
    v13[1] = a5;
    v13[2] = a5;
    PersistedRegKeyPath = Common::StringBuilder::AppendString(v13, (const unsigned __int16 *)P);
    v9 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath >= 0 )
    {
      if ( a2 )
      {
        PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 92);
        v9 = PersistedRegKeyPath;
        if ( PersistedRegKeyPath < 0 )
        {
          v10 = 55LL;
          goto LABEL_20;
        }
        PersistedRegKeyPath = Common::StringBuilder::AppendString(v13, a2);
        v9 = PersistedRegKeyPath;
        if ( PersistedRegKeyPath < 0 )
        {
          v10 = 56LL;
          goto LABEL_20;
        }
        if ( a3 )
        {
          PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 92);
          v9 = PersistedRegKeyPath;
          if ( PersistedRegKeyPath < 0 )
          {
            v10 = 59LL;
            goto LABEL_20;
          }
          PersistedRegKeyPath = Common::StringBuilder::AppendString(v13, a3);
          v9 = PersistedRegKeyPath;
          if ( PersistedRegKeyPath < 0 )
          {
            v10 = 60LL;
            goto LABEL_20;
          }
          if ( a4 )
          {
            PersistedRegKeyPath = Common::StringBuilder::AppendChar((Common::StringBuilder *)v13, 92);
            v9 = PersistedRegKeyPath;
            if ( PersistedRegKeyPath < 0 )
            {
              v10 = 63LL;
              goto LABEL_20;
            }
            PersistedRegKeyPath = Common::StringBuilder::AppendString(v13, a4);
            v9 = PersistedRegKeyPath;
            if ( PersistedRegKeyPath < 0 )
            {
              v10 = 64LL;
              goto LABEL_20;
            }
          }
        }
      }
      v9 = 0;
      goto LABEL_22;
    }
    v10 = 52LL;
  }
  else
  {
    v10 = 47LL;
  }
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_22:
  Common::GlobalHeap::Free(P);
  return v9;
}
