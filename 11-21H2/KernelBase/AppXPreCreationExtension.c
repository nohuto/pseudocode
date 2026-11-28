/*
 * XREFs of AppXPreCreationExtension @ 0x1800085A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180008518 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800087B8 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18001B2D0 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002D900 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180081F9C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     IsAppxValidatePackagesPresent @ 0x1800BA568 (IsAppxValidatePackagesPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x1800BA934 (IsAppxCreateSharedLocalFolderPresent.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1801303D4 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     IsTokenForChildAppContainer @ 0x180130708 (IsTokenForChildAppContainer.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x180130814 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
 */

__int64 __fastcall AppXPreCreationExtension(
        HANDLE TokenHandle,
        unsigned __int16 *a2,
        struct _SECURITY_CAPABILITIES *a3,
        __int64 a4,
        char a5,
        _QWORD *a6,
        _QWORD *a7)
{
  PVOID v8; // rcx
  int v10; // r9d
  __int64 v11; // r10
  signed int v12; // ebx
  const unsigned __int16 *v13; // r8
  int inserted; // eax
  _WORD *v15; // rcx
  unsigned int v16; // eax
  char v17; // di
  int IsEnabled; // eax
  PVOID v19; // rdx
  unsigned int v20; // edi
  char v22; // al
  int v23; // eax
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  PVOID v25; // [rsp+38h] [rbp-48h] BYREF
  __int128 v26; // [rsp+40h] [rbp-40h] BYREF
  PVOID P[2]; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+60h] [rbp-20h]
  _QWORD v29[3]; // [rsp+68h] [rbp-18h] BYREF
  int v30; // [rsp+A8h] [rbp+28h] BYREF

  v28 = 0;
  v8 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v30 = 0;
  v10 = 0;
  *(_OWORD *)P = 0LL;
  if ( !a2 )
  {
    v20 = -2147024809;
    goto LABEL_26;
  }
  v11 = *a2;
  v12 = 0;
  if ( !(_WORD)v11 )
  {
    *((_QWORD *)&v26 + 1) = 0LL;
    LODWORD(v26) = 0;
LABEL_34:
    v17 = 1;
    goto LABEL_7;
  }
  if ( v11 + 2 > (unsigned __int64)a2[1] || (v15 = (_WORD *)*((_QWORD *)a2 + 1), v15[(unsigned __int64)*a2 >> 1]) )
  {
    v13 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
    v29[1] = P;
    v29[0] = &Common::StringBufferBuilder::`vftable';
    v29[2] = P;
    inserted = Common::StringBuilder::InsertChars(
                 (Common::StringBuilder *)v29,
                 (unsigned int)P[0],
                 v13,
                 (unsigned int)v11 >> 1);
    v10 = HIDWORD(v24);
    v12 = inserted;
    v26 = *(_OWORD *)P;
    v15 = P[1];
    v16 = (unsigned int)P[0];
  }
  else
  {
    *((_QWORD *)&v26 + 1) = *((_QWORD *)a2 + 1);
    v16 = (unsigned int)v11 >> 1;
    LODWORD(v26) = (unsigned int)v11 >> 1;
  }
  if ( !v16 )
    goto LABEL_34;
  v17 = 0;
  if ( !v15 )
    goto LABEL_34;
LABEL_7:
  if ( v12 >= 0 )
  {
    if ( !v17 )
    {
      if ( a5 )
        v10 = 100;
      HIDWORD(v24) = v10;
    }
    v12 = CreateProcessExtensions::PreCreationExtension(
            TokenHandle,
            (struct Common::COMMON_STRING *)&v26,
            a3,
            (struct CreateProcessExtensions::ErrorContext *)&v24,
            (struct _APPX_PROCESS_CONTEXT **)&v25);
    if ( v12 >= 0 )
    {
      if ( !(unsigned __int8)IsAppxValidatePackagesPresent()
        || v17
        || !v25
        || (HIDWORD(v24) = 700,
            v12 = AppIntegrityExtensions::AppxIntegrityCheck((struct _APPX_PROCESS_CONTEXT *)v25),
            v12 >= 0) )
      {
        if ( !(unsigned __int8)IsAppxCreateSharedLocalFolderPresent() || v17 )
          goto LABEL_23;
        HIDWORD(v24) = 800;
        IsEnabled = Policy::SharedLocalIsEnabled(&v30);
        v12 = IsEnabled;
        if ( IsEnabled > 0 )
          v12 = (unsigned __int16)IsEnabled | 0x80070000;
        if ( v12 >= 0 )
        {
          if ( !v30 )
          {
LABEL_23:
            v19 = v25;
            v8 = 0LL;
            v25 = 0LL;
            *a6 = v19;
            goto LABEL_24;
          }
          v22 = 0;
          LOBYTE(v30) = 0;
          if ( !TokenHandle )
          {
LABEL_41:
            if ( !v22 )
              CreateProcessExtensions::CreateSharedLocalFolder((const struct Common::COMMON_STRING *)&v26);
            goto LABEL_23;
          }
          v23 = IsTokenForChildAppContainer(TokenHandle);
          v12 = v23;
          if ( v23 == -2147024846 )
          {
            v22 = 0;
            v12 = 0;
            goto LABEL_41;
          }
          if ( v23 >= 0 )
          {
            v22 = v30;
            goto LABEL_41;
          }
        }
      }
    }
  }
  CreateProcessExtensions::ErrorContext::LogError(
    (CreateProcessExtensions::ErrorContext *)&v24,
    v12,
    (struct Common::COMMON_STRING *)&v26);
  v8 = v25;
LABEL_24:
  if ( v12 >= 0 )
  {
    v20 = 0;
    *a7 = 0LL;
    goto LABEL_26;
  }
  if ( v12 <= -2147023559 )
  {
    switch ( v12 )
    {
      case -2147023559:
        v20 = -1073741492;
        goto LABEL_26;
      case -2147024894:
        v20 = -1073741809;
        goto LABEL_26;
      case -2147024893:
        v20 = -1073741766;
        goto LABEL_26;
      case -2147024891:
        v20 = -1073741790;
        goto LABEL_26;
      case -2147024882:
        v20 = -1073741670;
        goto LABEL_26;
      case -2147024846:
        v20 = -1073741637;
        goto LABEL_26;
      case -2147024809:
        v20 = -1073741811;
        goto LABEL_26;
    }
    goto LABEL_65;
  }
  if ( v12 != -2147009284 )
  {
    switch ( v12 )
    {
      case -2147009280:
        v20 = -1073740695;
        goto LABEL_26;
      case -2147009265:
        v20 = -1073740663;
        goto LABEL_26;
      case -2147009190:
        v20 = -1073740649;
        goto LABEL_26;
    }
    if ( v12 <= -805264768 || v12 > -805264764 )
    {
LABEL_65:
      v20 = -1073741499;
      goto LABEL_26;
    }
  }
  v20 = -1073740702;
LABEL_26:
  if ( P[1] )
  {
    Common::GlobalHeap::Free(P[1]);
    v8 = v25;
  }
  if ( v8 )
    CreateProcessExtensions::ReleaseAppXContext(v8);
  return v20;
}
