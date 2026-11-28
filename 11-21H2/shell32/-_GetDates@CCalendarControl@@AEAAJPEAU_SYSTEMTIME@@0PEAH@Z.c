/*
 * XREFs of ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x1801F64B8
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1801F6654 (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x1801F6738 (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 *     ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x1801F7580 (-v_Commit@CCalendarControl@@EEAAXXZ.c)
 *     ?v_IsModified@CCalendarControl@@EEAAHXZ @ 0x1801F7C60 (-v_IsModified@CCalendarControl@@EEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CCalendarControl::_GetDates(
        CCalendarControl *this,
        struct _SYSTEMTIME *a2,
        struct _SYSTEMTIME *a3,
        int *a4)
{
  bool v5; // cc
  HWND v7; // rcx
  unsigned int v10; // edi
  int v11; // r15d
  struct _SYSTEMTIME v12; // xmm1
  struct _SYSTEMTIME v13; // xmm0
  int v14; // ecx
  int v15; // eax
  struct _SYSTEMTIME v16; // xmm0
  LPARAM lParam[2]; // [rsp+20h] [rbp-68h] BYREF
  struct _SYSTEMTIME v19; // [rsp+30h] [rbp-58h]

  v5 = *((_DWORD *)this + 34) <= 1u;
  v7 = (HWND)*((_QWORD *)this + 15);
  v10 = -2147467259;
  v11 = 0;
  if ( v5 )
  {
    if ( v7 )
    {
      v14 = SendMessageW(v7, 0x1001u, 0LL, (LPARAM)a2);
      if ( v14 )
      {
        v15 = 1;
        if ( v14 != 1 )
          v15 = -2147467259;
        v10 = v15;
        if ( v14 != 1 )
          goto LABEL_29;
LABEL_23:
        if ( a3 )
        {
          if ( *((_DWORD *)this + 24) || !*((_DWORD *)this + 83) )
            v16 = *a2;
          else
            v16 = (struct _SYSTEMTIME)*((_OWORD *)this + 22);
          *a3 = v16;
        }
        goto LABEL_29;
      }
    }
    else
    {
      if ( !*((_DWORD *)this + 82) )
        goto LABEL_29;
      *a2 = *((struct _SYSTEMTIME *)this + 21);
    }
    v10 = 0;
    goto LABEL_23;
  }
  *(_OWORD *)lParam = 0LL;
  v19 = 0LL;
  if ( v7 )
  {
    if ( !SendMessageW(v7, 0x1005u, 0LL, (LPARAM)lParam) )
      goto LABEL_29;
    v12 = v19;
    v13 = *(struct _SYSTEMTIME *)lParam;
  }
  else
  {
    if ( !*((_DWORD *)this + 82) )
      goto LABEL_29;
    v13 = (struct _SYSTEMTIME)*((_OWORD *)this + 21);
    v12 = *(struct _SYSTEMTIME *)((char *)this + (*((_DWORD *)this + 83) != 0 ? 0x10 : 0) + 336);
  }
  *a2 = v13;
  if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
  {
    *(_QWORD *)&a2->wHour = 0LL;
    v11 = 1;
  }
  v10 = 0;
  if ( a3 )
  {
    *a3 = v12;
    if ( *((_DWORD *)this + 24) || *((_DWORD *)this + 34) > 1u )
    {
      *(_DWORD *)&a3->wHour = 3866647;
      *(_DWORD *)&a3->wSecond = 65470523;
    }
  }
LABEL_29:
  if ( a4 )
    *a4 = v11;
  return v10;
}
