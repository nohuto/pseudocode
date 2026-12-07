/*
 * XREFs of ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRatingsControl::v_OnGetValue(CRatingsControl *this, unsigned __int16 **a2)
{
  LONG v3; // eax
  int DisplayText; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  v3 = *((_DWORD *)this + 62);
  memset(&pvar, 0, sizeof(pvar));
  if ( v3 )
  {
    pvar.lVal = v3;
    pvar.vt = 19;
  }
  DisplayText = CRatingsControl::GetDisplayText((CRatingsControl *)((char *)this + 56), (unsigned __int16 **)&pv);
  if ( DisplayText >= 0 )
  {
    DisplayText = SHSysAllocString((const unsigned __int16 *)pv, a2);
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  return (unsigned int)DisplayText;
}
