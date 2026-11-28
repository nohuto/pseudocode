/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x18017573C
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801741F0 (-GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectab.c)
 *     ?GetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180174850 (-GetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180175280 (-SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundat.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  unsigned int v4; // esi
  SystemSettings::DataModel **v5; // r14
  char *i; // rbx
  SystemSettings::DataModel *v7; // rcx
  int ResourceStringById; // eax
  unsigned int v9; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 288) )
    return 0LL;
  v4 = 0;
  v5 = (SystemSettings::DataModel **)off_18027CC70;
  for ( i = (char *)this + 240; ; i += 24 )
  {
    if ( *(_QWORD *)i )
    {
      CoTaskMemFree(*(LPVOID *)i);
      *(_QWORD *)i = 0LL;
    }
    v7 = *v5;
    *((_QWORD *)i + 1) = -1LL;
    *((_QWORD *)i + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v7, (unsigned __int16 **)i, a3);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    ++v4;
    ++v5;
    if ( v4 >= 2 )
    {
      *((_BYTE *)this + 288) = 1;
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x59,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)(unsigned int)ResourceStringById);
  return v9;
}
