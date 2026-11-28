/*
 * XREFs of ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801766AC
 * Callers:
 *     ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801769E0 (-GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001BF24 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x180176900 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        char *a2,
        char *a3,
        struct IInspectable **a4)
{
  __int64 v8; // r14
  int GestureSetString; // ebx
  __int64 v10; // rdx
  LSTATUS ValueW; // eax
  __int64 v13; // rcx
  unsigned int v14; // r8d
  bool v15; // sf
  __int64 v16; // rax
  _DWORD *v17; // rcx
  int String; // eax
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  DWORD pcbData[2]; // [rsp+40h] [rbp-39h] BYREF
  int pvData; // [rsp+48h] [rbp-31h] BYREF
  WCHAR Value[32]; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = *((_QWORD *)this + 11);
  memset_0(Value, 0, sizeof(Value));
  GestureSetString = StringCchCatW((unsigned __int16 *)Value, 32LL, a2);
  if ( GestureSetString < 0 )
  {
    v10 = 154LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
      (const char *)(unsigned int)GestureSetString);
    return (unsigned int)GestureSetString;
  }
  GestureSetString = StringCchCatW((unsigned __int16 *)Value, 32LL, a3);
  if ( GestureSetString < 0 )
  {
    v10 = 155LL;
    goto LABEL_3;
  }
  pcbData[0] = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
             Value,
             0x10u,
             0LL,
             &pvData,
             pcbData);
  v15 = ValueW < 0;
  if ( ValueW > 0 )
    v15 = 1;
  if ( v15 )
  {
    GestureSetString = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(
                         v13,
                         *(unsigned int *)(v8 + 40),
                         a3,
                         a4);
    if ( GestureSetString < 0 )
    {
      v10 = 162LL;
      goto LABEL_3;
    }
  }
  else
  {
    v16 = 0LL;
    v17 = &unk_18027CD88;
    while ( *v17 != pvData )
    {
      v16 = (unsigned int)(v16 + 1);
      v17 += 4;
      if ( (unsigned int)v16 >= 0x14 )
      {
        GestureSetString = -2147467259;
        v10 = 175LL;
        goto LABEL_3;
      }
    }
    *(_QWORD *)pcbData = 0LL;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(
               *((const WCHAR **)this + 3 * v16 + 30),
               (struct IInspectable **)pcbData,
               v14);
    GestureSetString = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)String);
      v19 = *(_QWORD *)pcbData;
      if ( *(_QWORD *)pcbData )
      {
        *(_QWORD *)pcbData = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return (unsigned int)GestureSetString;
    }
    v20 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IInspectable **))pcbData)(
            *(_QWORD *)pcbData,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a4);
    GestureSetString = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)v20);
      v21 = *(_QWORD *)pcbData;
      if ( *(_QWORD *)pcbData )
      {
        *(_QWORD *)pcbData = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      return (unsigned int)GestureSetString;
    }
    v22 = *(_QWORD *)pcbData;
    if ( *(_QWORD *)pcbData )
    {
      *(_QWORD *)pcbData = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  return 0LL;
}
