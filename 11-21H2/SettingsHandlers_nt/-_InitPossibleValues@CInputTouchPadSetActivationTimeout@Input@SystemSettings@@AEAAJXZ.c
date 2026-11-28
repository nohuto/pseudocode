/*
 * XREFs of ?_InitPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@AEAAJXZ @ 0x180175660
 * Callers:
 *     ?GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180173FD0 (-GetPossibleValues@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     ?GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801746B0 (-GetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801750A0 (-SetValue@CInputTouchPadSetActivationTimeout@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Found.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetActivationTimeout::_InitPossibleValues(
        SystemSettings::Input::CInputTouchPadSetActivationTimeout *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  bool v4; // zf
  wchar_t **v5; // r14
  __int64 v6; // rdi
  char *v7; // rsi
  int ResourceStringById; // eax
  unsigned int v9; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 340) )
    return 0LL;
  v4 = (BYTE12(xmmword_1803371C4) & 0x40) == 0;
  v5 = off_18027CCA0;
  *((_DWORD *)this + 84) = 4;
  if ( v4 )
    v5 = off_18027CC80;
  v6 = 0LL;
  while ( 1 )
  {
    v7 = (char *)this + 24 * v6 + 240;
    if ( *(_QWORD *)v7 )
    {
      CoTaskMemFree(*(LPVOID *)v7);
      *(_QWORD *)v7 = 0LL;
    }
    *((_QWORD *)v7 + 1) = -1LL;
    *((_QWORD *)v7 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v5[v6],
                           (unsigned __int16 **)this + 3 * v6 + 30,
                           a3);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= *((_DWORD *)this + 84) )
    {
      *((_BYTE *)this + 340) = 1;
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC3,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
    (const char *)(unsigned int)ResourceStringById);
  return v9;
}
