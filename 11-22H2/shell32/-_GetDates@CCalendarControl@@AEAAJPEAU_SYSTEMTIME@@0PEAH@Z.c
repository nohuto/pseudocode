/*
 * XREFs of ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180257808
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1802579AC (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x180257A90 (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1802588F0 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 *     ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x180258FC0 (-v_IsModified@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::_GetDates(
        CCalendarControl *this,
        struct _SYSTEMTIME *a2,
        struct _SYSTEMTIME *a3,
        int *a4)
{
  bool v5; // cf
  bool v6; // zf
  HWND v7; // rcx
  unsigned int v11; // edi
  int v12; // r15d
  int v13; // ecx
  int v14; // eax
  struct _SYSTEMTIME v15; // xmm0
  struct _SYSTEMTIME v16; // xmm1
  struct _SYSTEMTIME v17; // xmm0
  LPARAM lParam[2]; // [rsp+28h] [rbp-60h] BYREF
  struct _SYSTEMTIME v20; // [rsp+38h] [rbp-50h]

  v5 = *((_DWORD *)this + 34) == 0;
  v6 = *((_DWORD *)this + 34) == 1;
  v7 = (HWND)*((_QWORD *)this + 15);
  v11 = -2147467259;
  v12 = 0;
  if ( !v5 && !v6 )
  {
    *(_OWORD *)lParam = 0LL;
    v20 = 0LL;
    if ( v7 )
    {
      if ( !SendMessageW(v7, 0x1005u, 0LL, (LPARAM)lParam) )
        goto LABEL_29;
      v16 = v20;
      v17 = *(struct _SYSTEMTIME *)lParam;
    }
    else
    {
      if ( !*((_DWORD *)this + 82) )
        goto LABEL_29;
      v17 = (struct _SYSTEMTIME)*((_OWORD *)this + 21);
      v16 = *(struct _SYSTEMTIME *)((char *)this + (*((_DWORD *)this + 83) != 0 ? 0x10 : 0) + 336);
    }
    *a2 = v17;
    v11 = 0;
    if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
    {
      *(_QWORD *)&a2->wHour = 0LL;
      v12 = 1;
    }
    if ( a3 )
    {
      *a3 = v16;
      if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
      {
        *(_DWORD *)&a3->wHour = 3866647;
        *(_DWORD *)&a3->wSecond = 65470523;
      }
    }
    goto LABEL_29;
  }
  if ( !v7 )
  {
    if ( !*((_DWORD *)this + 82) )
      goto LABEL_29;
    *a2 = *((struct _SYSTEMTIME *)this + 21);
    goto LABEL_10;
  }
  v13 = SendMessageW(v7, 0x1001u, 0LL, (LPARAM)a2);
  if ( !v13 )
  {
LABEL_10:
    v11 = 0;
LABEL_11:
    if ( a3 )
    {
      if ( *((_DWORD *)this + 24) || !*((_DWORD *)this + 83) )
        v15 = *a2;
      else
        v15 = (struct _SYSTEMTIME)*((_OWORD *)this + 22);
      *a3 = v15;
    }
    goto LABEL_29;
  }
  v14 = 1;
  if ( v13 != 1 )
    v14 = -2147467259;
  v11 = v14;
  if ( v13 == 1 )
    goto LABEL_11;
LABEL_29:
  if ( a4 )
    *a4 = v12;
  return v11;
}
