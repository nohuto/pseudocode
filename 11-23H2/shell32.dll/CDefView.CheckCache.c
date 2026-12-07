/*
 * XREFs of ?CheckCache@CDefView@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Search@?$CDSA_Base@UCOPY_CACHE_ITEM@@@@QEBAHPEBUCOPY_CACHE_ITEM@@HP6AH00_J@Z1I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::CheckCache(HDSA *this, struct IShellItem *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  unsigned int v5; // esi
  _QWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 64));
  v7[0] = a2;
  v7[1] = 0LL;
  v5 = -2147467259;
  if ( (unsigned int)CDSA_Base<COPY_CACHE_ITEM>::Search(this + 63, (const struct COPY_CACHE_ITEM *)v7) != -1 )
  {
    v5 = 0;
  }
  LeaveCriticalSection(v2);
  return v5;
}
