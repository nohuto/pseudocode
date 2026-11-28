/*
 * XREFs of ?v_OnCommit@CFilePickerController@@MEAAJXZ @ 0x180344400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E450 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::v_OnCommit(CFilePickerController *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, GUID *, __int64 *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v23; // [rsp+50h] [rbp+20h] BYREF
  __int64 v24; // [rsp+58h] [rbp+28h] BYREF
  __int64 v25; // [rsp+60h] [rbp+30h] BYREF
  __int64 v26; // [rsp+68h] [rbp+38h] BYREF

  v2 = *((_QWORD *)this + 32);
  if ( *(_DWORD *)v2 == 3 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(v2 + 104) + 24LL))(
           *(_QWORD *)(v2 + 104),
           &v23);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6BD,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    v6 = *((unsigned int *)this + 69);
    if ( (unsigned int)v6 < v23 )
    {
      v25 = 0LL;
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**(_QWORD **)(*((_QWORD *)this + 32) + 104LL)
                                                                         + 32LL))(
             *(_QWORD *)(*((_QWORD *)this + 32) + 104LL),
             v6,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v25);
      v4 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6C3,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v7);
LABEL_18:
        Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v25);
        return v4;
      }
      v8 = 0LL;
      v24 = 0LL;
      v9 = *((_QWORD *)this + 129);
      if ( v9 )
      {
        v10 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v11 = v10(v9, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, &v24);
        v4 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6C9,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v11);
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          goto LABEL_18;
        }
        goto LABEL_20;
      }
      if ( !*((_QWORD *)this + 121) )
      {
LABEL_21:
        v16 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, v25);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6D1,
            (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v16);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          v18 = v25;
          if ( v25 )
          {
            v25 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          return v17;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v19 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        return 0LL;
      }
      v26 = 0LL;
      v12 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 121,
              &v26);
      v4 = v12;
      if ( v12 >= 0 )
      {
        v14 = v26;
        v15 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v26 + 200LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        v12 = v15(v14, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, &v24);
        v4 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_20:
          v8 = v24;
          goto LABEL_21;
        }
        v13 = 1743LL;
      }
      else
      {
        v13 = 1742LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      goto LABEL_17;
    }
    if ( !*((_BYTE *)this + 281) || *((_BYTE *)this + 282) )
    {
      *((_BYTE *)this + 268) = 1;
      (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 136LL))(this);
      return 0LL;
    }
    *((_BYTE *)this + 282) = 1;
    v24 = 0LL;
    v20 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 121,
            &v24);
    v17 = v20;
    if ( v20 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 224LL))(v24, 1LL);
      v17 = v20;
      if ( v20 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        return 0LL;
      }
      v21 = 1774LL;
    }
    else
    {
      v21 = 1773LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  else
  {
    v17 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6FC,
      (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)0x8000FFFFLL);
  }
  return v17;
}
