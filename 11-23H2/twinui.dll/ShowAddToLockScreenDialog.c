/*
 * XREFs of ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z
 * Callers:
 *     ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall ShowAddToLockScreenDialog(
        HWND a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        int *a7,
        int *a8)
{
  _DWORD *v12; // rax
  int v13; // edi
  __int64 v14; // rbx
  int v15; // esi
  int v16; // edx

  v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = 0;
  v14 = (__int64)v12;
  if ( v12 )
  {
    v12[10] = a5;
    v12[11] = a6;
    *(_QWORD *)v12 = a1;
    *((_QWORD *)v12 + 1) = a2;
    *((_QWORD *)v12 + 2) = a3;
    *((_QWORD *)v12 + 3) = 0LL;
    *((_WORD *)v12 + 16) = 0;
    v12[9] = a4;
    v15 = CLockScreenConsentDialog::CreateAndShow((CLockScreenConsentDialog *)v12);
    if ( v15 >= 0 )
    {
      v16 = *(unsigned __int8 *)(v14 + 33);
      LOBYTE(v13) = *(_BYTE *)(v14 + 32) == 0;
      *a7 = v13;
      *a8 = v16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v14 + 24));
    operator delete(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
