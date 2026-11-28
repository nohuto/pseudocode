/*
 * XREFs of ?GetOpenDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x18033DBEC
 * Callers:
 *     ?v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z @ 0x18034A910 (-v_GetCFDResults@CFilePickerController@@MEAAJPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::GetOpenDialogResults(
        CFilePickerController *this,
        struct IObjectCollection *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  int v11; // eax
  unsigned int v12; // esi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v19; // [rsp+60h] [rbp+30h] BYREF
  __int64 v20; // [rsp+70h] [rbp+40h] BYREF
  __int64 v21; // [rsp+78h] [rbp+48h] BYREF

  v17[0] = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 127);
  v4 = **v3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  v5 = v4(v3, &GUID_d57c7288_d4ad_4768_be02_9d969532d960, v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v21 = 0LL;
    v7 = v17[0];
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17[0] + 216LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    v9 = v8(v7, &v21);
    if ( v9 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 56LL))(v21, &v19);
      v6 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2ED,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_6;
      }
      v12 = 0;
      if ( v19 )
      {
        while ( 1 )
        {
          v20 = 0LL;
          v13 = v21;
          v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 64LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          v15 = v14(v13, v12, &v20);
          v6 = v15;
          if ( v15 < 0 )
            break;
          v15 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v20);
          v6 = v15;
          if ( v15 < 0 )
          {
            v16 = 755LL;
            goto LABEL_17;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
          if ( ++v12 >= v19 )
            goto LABEL_5;
        }
        v16 = 754LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
        goto LABEL_6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2E5,
        (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v9);
    }
LABEL_5:
    v6 = 0;
LABEL_6:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E1,
    (int)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  return v6;
}
