/*
 * XREFs of ?_GetItem@CAutoComplete@@IEAAHHPEAGHH@Z @ 0x18041D358
 * Callers:
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x18041ACD0 (-GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x18041C484 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x18041C6D4 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x18041DAC4 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804200E0 (-get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::_GetItem(CAutoComplete *this, int a2, unsigned __int16 *a3, int a4, int a5)
{
  __int64 v6; // rsi
  WCHAR *v8; // r8
  struct _DPA *v9; // rcx
  char **Ptr; // rax
  WCHAR Buffer[264]; // [rsp+20h] [rbp-248h] BYREF

  v6 = a4;
  if ( (*((_BYTE *)this + 1252) & 0x20) != 0 && a2 == *((_DWORD *)this + 311) - *((_DWORD *)this + 310) )
  {
    v8 = L"? %s";
    if ( a5 )
    {
      LoadStringW(g_hinst, 0x3341u, Buffer, 260);
      v8 = Buffer;
    }
    StringCchPrintfW(a3, v6, v8, *((_QWORD *)this + 144));
    return 1LL;
  }
  v9 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v9 )
    goto LABEL_10;
  v9 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v9 )
    goto LABEL_10;
  v9 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v9 )
  {
    a2 += *((_DWORD *)this + 310);
LABEL_10:
    Ptr = (char **)DPA_GetPtr(v9, a2);
    if ( Ptr )
    {
      StringCchCopyW((char *)a3, v6, Ptr[2]);
      return 1LL;
    }
  }
  if ( (int)v6 >= 1 )
    *a3 = 0;
  return 1LL;
}
