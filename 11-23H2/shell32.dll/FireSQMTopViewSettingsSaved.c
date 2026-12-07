/*
 * XREFs of ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z
 * Callers:
 *     SaveTopViewSettings
 * Callees:
 *     ?GetSQMIDForBrowserHost@SQM@@YAIPEAUIUnknown@@@Z
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YAIPEAUIUnknown@@@Z
 *     ?GetSQMIDForFolderTypeKind@SQM@@YAIAEBU_GUID@@@Z
 *     ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z
 *     ?GetSQMIDForTopView@SQM@@YAIAEBUTOPVIEWKEY@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

void __fastcall FireSQMTopViewSettingsSaved(struct ITopViewDescription *a1, struct IUnknown *a2, struct _GUID *a3)
{
  const struct _GUID *v6; // rdx
  int SQMIDForFolderTypeKind; // r14d
  struct IUnknown *v8; // rdx
  int SQMIDForFolderTypeContainer; // r15d
  struct IUnknown *v10; // rdx
  int SQMIDForBrowserHost; // r12d
  const struct TOPVIEWKEY *v12; // rdx
  int SQMIDForTopView; // eax
  __int64 v14; // rcx
  int v15; // edi
  int v16; // r13d
  __int64 v17; // rcx
  int SQMIDForPKEY; // esi
  __int64 v19; // rax
  int v20; // [rsp+30h] [rbp-A9h] BYREF
  int v21; // [rsp+34h] [rbp-A5h] BYREF
  _BYTE v22[4]; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE v23[4]; // [rsp+3Ch] [rbp-9Dh] BYREF
  _BYTE v24[24]; // [rsp+40h] [rbp-99h] BYREF
  struct _tagpropertykey v25; // [rsp+58h] [rbp-81h] BYREF
  _DWORD v26[32]; // [rsp+70h] [rbp-69h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &TopView_Save) )
  {
    SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(a3, v6);
    SQMIDForFolderTypeContainer = SQM::GetSQMIDForFolderTypeContainer(a2, v8);
    SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(a2, v10);
    SQMIDForTopView = SQM::GetSQMIDForTopView(a3, v12);
    v14 = *(_QWORD *)a1;
    v15 = -1;
    v16 = SQMIDForTopView;
    v21 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v14 + 48))(a1, &v21);
    v17 = *(_QWORD *)a1;
    v20 = -1;
    (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v17 + 40))(a1, &v20);
    SQMIDForPKEY = -1;
    v19 = *(_QWORD *)a1;
    memset(v24, 0, sizeof(v24));
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, _BYTE *, __int64, _BYTE *))(v19 + 64))(a1, v24, 1LL, v22) >= 0 )
    {
      SQMIDForPKEY = GetSQMIDForPKEY((const struct _tagpropertykey *)v24);
    }
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *, _BYTE *))(*(_QWORD *)a1 + 32LL))(
           a1,
           &v25,
           v23) >= 0 )
    {
      v15 = GetSQMIDForPKEY(&v25);
    }
    memset_0(v26, 0, sizeof(v26));
    v26[18] = v20;
    v26[0] = 1;
    v26[4] = 1;
    v26[8] = 1;
    v26[12] = 1;
    v26[16] = 1;
    v26[20] = 1;
    v26[24] = 1;
    v26[28] = 1;
    v26[2] = SQMIDForFolderTypeKind;
    v26[6] = SQMIDForFolderTypeContainer;
    v26[10] = SQMIDForBrowserHost;
    v26[14] = v16;
    v26[22] = v21;
    v26[26] = SQMIDForPKEY;
    v26[30] = v15;
    WinSqmAddToStream(0LL, 5205LL, 8LL, (__int64)v26);
  }
}
