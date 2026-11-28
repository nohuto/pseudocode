/*
 * XREFs of AppXPreCreationExtension @ 0x180007EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800080C4 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x180009AA0 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009B3C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800869DC (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     IsAppxValidatePackagesPresent @ 0x1800B53D8 (IsAppxValidatePackagesPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x1800B57A4 (IsAppxCreateSharedLocalFolderPresent.c)
 *     ??1?$AutoPtr@U_APPX_PROCESS_CONTEXT@@$1?AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU1@@Z@Common@@QEAA@XZ @ 0x18015EB54 (--1-$AutoPtr@U_APPX_PROCESS_CONTEXT@@$1-AutoReleaseAppXContext@ReservedForLocalUse@@YAXPEAU1@@Z@.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18015EB74 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     IsTokenForChildAppContainer @ 0x18015EEC4 (IsTokenForChildAppContainer.c)
 *     ?LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z @ 0x18015EFD0 (-LogError@ErrorContext@CreateProcessExtensions@@QEAAXJPEAUCOMMON_STRING@Common@@@Z.c)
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
  int v9; // r9d
  __int64 v10; // r10
  signed int v11; // ebx
  const unsigned __int16 *v12; // r8
  int inserted; // eax
  _WORD *v14; // rcx
  unsigned int v15; // eax
  char v16; // di
  int IsEnabled; // eax
  PVOID v18; // rdx
  PVOID v19; // rcx
  unsigned int v20; // ebx
  char v22; // al
  int v23; // eax
  __int64 v24; // [rsp+40h] [rbp-29h] BYREF
  PVOID v25; // [rsp+48h] [rbp-21h] BYREF
  __int128 v26; // [rsp+50h] [rbp-19h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-9h] BYREF
  int v28; // [rsp+70h] [rbp+7h]
  _QWORD v29[4]; // [rsp+78h] [rbp+Fh] BYREF
  int v30; // [rsp+C0h] [rbp+57h] BYREF

  v25 = 0LL;
  v28 = 0;
  v24 = 0LL;
  v9 = 0;
  v30 = 0;
  *(_OWORD *)P = 0LL;
  if ( !a2 )
  {
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    Common::AutoPtr<_APPX_PROCESS_CONTEXT,&void ReservedForLocalUse::AutoReleaseAppXContext(_APPX_PROCESS_CONTEXT *)>::~AutoPtr<_APPX_PROCESS_CONTEXT,&void ReservedForLocalUse::AutoReleaseAppXContext(_APPX_PROCESS_CONTEXT *)>(&v25);
    return 2147942487LL;
  }
  v10 = *a2;
  v11 = 0;
  if ( !(_WORD)v10 )
  {
    *((_QWORD *)&v26 + 1) = 0LL;
    LODWORD(v26) = 0;
LABEL_32:
    v16 = 1;
    goto LABEL_7;
  }
  if ( v10 + 2 > (unsigned __int64)a2[1] || (v14 = (_WORD *)*((_QWORD *)a2 + 1), v14[(unsigned __int64)*a2 >> 1]) )
  {
    v12 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
    v29[1] = P;
    v29[0] = &Common::StringBufferBuilder::`vftable';
    v29[2] = P;
    inserted = Common::StringBuilder::InsertChars(
                 (Common::StringBuilder *)v29,
                 (unsigned int)P[0],
                 v12,
                 (unsigned int)v10 >> 1);
    v9 = HIDWORD(v24);
    v11 = inserted;
    v26 = *(_OWORD *)P;
    v14 = P[1];
    v15 = (unsigned int)P[0];
  }
  else
  {
    *((_QWORD *)&v26 + 1) = *((_QWORD *)a2 + 1);
    v15 = (unsigned int)v10 >> 1;
    LODWORD(v26) = (unsigned int)v10 >> 1;
  }
  if ( !v15 )
    goto LABEL_32;
  v16 = 0;
  if ( !v14 )
    goto LABEL_32;
LABEL_7:
  if ( v11 >= 0 )
  {
    if ( !v16 )
    {
      if ( a5 )
        v9 = 100;
      HIDWORD(v24) = v9;
    }
    v11 = CreateProcessExtensions::PreCreationExtension(
            TokenHandle,
            (struct Common::COMMON_STRING *)&v26,
            a3,
            (struct CreateProcessExtensions::ErrorContext *)&v24,
            (struct _APPX_PROCESS_CONTEXT **)&v25);
    if ( v11 >= 0 )
    {
      if ( !(unsigned __int8)IsAppxValidatePackagesPresent()
        || v16
        || !v25
        || (HIDWORD(v24) = 700,
            v11 = AppIntegrityExtensions::AppxIntegrityCheck((struct _APPX_PROCESS_CONTEXT *)v25),
            v11 >= 0) )
      {
        if ( !(unsigned __int8)IsAppxCreateSharedLocalFolderPresent() || v16 )
          goto LABEL_23;
        HIDWORD(v24) = 800;
        IsEnabled = Policy::SharedLocalIsEnabled(&v30);
        v11 = IsEnabled;
        if ( IsEnabled > 0 )
          v11 = (unsigned __int16)IsEnabled | 0x80070000;
        if ( v11 >= 0 )
        {
          if ( !v30 )
          {
LABEL_23:
            v18 = v25;
            v19 = 0LL;
            v25 = 0LL;
            *a6 = v18;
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
          v11 = v23;
          if ( v23 == -2147024846 )
          {
            v22 = 0;
            v11 = 0;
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
    v11,
    (struct Common::COMMON_STRING *)&v26);
  v19 = v25;
LABEL_24:
  if ( v11 < 0 )
  {
    if ( v11 > -2147009284 )
    {
      switch ( v11 )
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
      if ( v11 != -805264767 && v11 != -805264766 && v11 != -805264765 && v11 != -805264764 )
        goto LABEL_67;
    }
    else if ( v11 != -2147009284 )
    {
      switch ( v11 )
      {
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
        case -2147023559:
          v20 = -1073741492;
          goto LABEL_26;
      }
LABEL_67:
      v20 = -1073741499;
      goto LABEL_26;
    }
    v20 = -1073740702;
    goto LABEL_26;
  }
  v20 = 0;
  *a7 = 0LL;
LABEL_26:
  if ( P[1] )
  {
    Common::GlobalHeap::Free(P[1]);
    v19 = v25;
  }
  if ( v19 )
    CreateProcessExtensions::ReleaseAppXContext(v19);
  return v20;
}
