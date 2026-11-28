/*
 * XREFs of ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x18005ACB0
 * Callers:
 *     ?GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18005AC20 (-GetAt@CWindowPropStore@@UEAAJKPEAU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18005ADE4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x18006F804 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::GetCount(CWindowPropStore *this, unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  unsigned int v4; // edi
  int v6; // r14d
  __int64 v7; // rbx
  unsigned int *v8; // rax
  LPARAM lParam; // [rsp+20h] [rbp-38h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  v4 = 0;
  *a2 = 0;
  v6 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = *((_QWORD *)this + 6);
  LeaveCriticalSection(v2);
  if ( v7 )
    goto LABEL_8;
  lParam = 0LL;
  v6 = -2147467259;
  if ( (unsigned int)CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&lParam, 8LL) )
  {
    if ( EnumPropsExW(*((HWND *)this + 3), (PROPENUMPROCEXW)CWindowPropStore::s_PropEnumProcEx, (LPARAM)&lParam) == 1 )
    {
      EnterCriticalSection(v2);
      if ( !*((_QWORD *)this + 6) )
      {
        *((_QWORD *)this + 6) = lParam;
        lParam = 0LL;
      }
      LeaveCriticalSection(v2);
      v6 = 0;
    }
    CDSA_Base<HWND__ *>::Destroy(&lParam);
    if ( v6 >= 0 )
    {
LABEL_8:
      EnterCriticalSection(v2);
      v8 = (unsigned int *)*((_QWORD *)this + 6);
      if ( v8 )
        v4 = *v8;
      *a2 = v4;
      LeaveCriticalSection(v2);
    }
  }
  return (unsigned int)v6;
}
