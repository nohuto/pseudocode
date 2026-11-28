/*
 * XREFs of _anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber @ 0x180039D94
 * Callers:
 *     ?_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ @ 0x18007E8B4 (-_UpdateWillStickyNotesBeUsingNewApis@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180039D54 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003B824 (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18009ADF4 (-InternalRelease@-$ComPtr@UINotesBrokerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall anonymous_namespace_::GetStickyNotesMajorAndMinorApplicationVersionNumber(_DWORD *a1, _DWORD *a2)
{
  HSTRING *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, __int64 *); // rdi
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  int v19; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r9
  _BYTE v31[8]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v32; // [rsp+38h] [rbp-11h] BYREF
  __int64 v33; // [rsp+40h] [rbp-9h] BYREF
  __int64 v34; // [rsp+48h] [rbp-1h] BYREF
  __int64 v35; // [rsp+50h] [rbp+7h] BYREF
  __int64 v36; // [rsp+58h] [rbp+Fh] BYREF
  _WORD v37[4]; // [rsp+60h] [rbp+17h] BYREF
  HSTRING string[4]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  *a1 = 0;
  *a2 = 0;
  v36 = 0LL;
  v4 = Windows::Internal::StringReference::StringReference(string, L"Windows.Management.Deployment.PackageManager");
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
         *v4,
         &v36);
  v6 = v5;
  if ( v5 < 0 )
  {
    v21 = (unsigned int)v5;
    v22 = 214LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v21);
    goto LABEL_19;
  }
  v7 = v36;
  if ( !v36 )
  {
    v6 = -2147467261;
    v21 = 2147500035LL;
    v22 = 215LL;
    goto LABEL_22;
  }
  v35 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v36 + 160LL);
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v35);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(string, &off_18043FBF0);
  v10 = v8(v7, 0LL, *(_QWORD *)(v9 + 24), &v35);
  v6 = v10;
  if ( v10 < 0 )
  {
    v23 = (unsigned int)v10;
    v24 = 218LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v23);
    goto LABEL_18;
  }
  v11 = v35;
  if ( !v35 )
  {
    v6 = -2147467261;
    v23 = 2147500035LL;
    v24 = 219LL;
    goto LABEL_25;
  }
  v32 = 0LL;
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 48LL);
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v32);
  v13 = v12(v11, &v32);
  v6 = v13;
  if ( v13 < 0 )
  {
    v25 = 222LL;
LABEL_29:
    v26 = (unsigned int)v13;
    goto LABEL_30;
  }
  if ( !v32 )
  {
    v6 = -2147467261;
    v26 = 2147500035LL;
    v25 = 223LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v26);
    goto LABEL_17;
  }
  v31[0] = 0;
  v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v32 + 56LL))(v32, v31);
  v6 = v13;
  if ( v13 < 0 )
  {
    v25 = 226LL;
    goto LABEL_29;
  }
  if ( !v31[0] )
  {
    v6 = -2147467259;
    goto LABEL_17;
  }
  v34 = 0LL;
  v14 = v32;
  v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 48LL);
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v34);
  v16 = v15(v14, &v34);
  v6 = v16;
  if ( v16 < 0 )
  {
    v27 = (unsigned int)v16;
    v28 = 230LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v27);
    goto LABEL_16;
  }
  v17 = v34;
  if ( !v34 )
  {
    v6 = -2147467261;
    v27 = 2147500035LL;
    v28 = 231LL;
    goto LABEL_34;
  }
  v33 = 0LL;
  v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 48LL);
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v33);
  v19 = v18(v17, &v33);
  v6 = v19;
  if ( v19 < 0 )
  {
    v29 = 234LL;
LABEL_38:
    v30 = (unsigned int)v19;
    goto LABEL_39;
  }
  if ( !v33 )
  {
    v6 = -2147467261;
    v30 = 2147500035LL;
    v29 = 235LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v30);
    goto LABEL_15;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, _WORD *))(*(_QWORD *)v33 + 56LL))(v33, v37);
  v6 = v19;
  if ( v19 < 0 )
  {
    v29 = 238LL;
    goto LABEL_38;
  }
  *a1 = v37[0];
  *a2 = v37[1];
  v6 = 0;
LABEL_15:
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v33);
LABEL_16:
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v34);
LABEL_17:
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v32);
LABEL_18:
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v35);
LABEL_19:
  Microsoft::WRL::ComPtr<INotesBrokerPrivate>::InternalRelease(&v36);
  return v6;
}
