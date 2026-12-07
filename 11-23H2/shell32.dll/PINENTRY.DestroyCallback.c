/*
 * XREFs of ?DestroyCallback@PINENTRY@@SAHPEAV1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PINENTRY::DestroyCallback(LPVOID *p, void *pData)
{
  LPVOID v3; // rcx

  CoTaskMemFree(*p);
  *((_DWORD *)p + 6) = 0;
  v3 = p[1];
  p[1] = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 1LL;
}
