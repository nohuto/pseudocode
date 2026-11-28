/*
 * XREFs of ?DSA_ClearRegistrationInfo@@YAHPEAUREGISTRATIONINFO@@PEAX@Z @ 0x1804342C0
 * Callers:
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x180434AB4 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DSA_ClearRegistrationInfo(LPVOID *p, void *pData)
{
  ULONG v3; // ecx

  if ( p )
  {
    v3 = *((_DWORD *)p + 2);
    if ( v3 )
      SHChangeNotifyDeregister(v3);
    CoTaskMemFree(*p);
  }
  return 1LL;
}
