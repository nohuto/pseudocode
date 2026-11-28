/*
 * XREFs of SHLoadLibraryFromKnownFolder @ 0x1801161A8
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010F74C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHLoadLibraryFromKnownFolder(__int64 a1, __int64 a2, void *a3, _QWORD *a4)
{
  HRESULT v5; // ebx
  LPVOID v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  *a4 = 0LL;
  v5 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, _QWORD))(*(_QWORD *)v7 + 32LL))(
           v7,
           &FOLDERID_PicturesLibrary,
           0LL);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))v7)(
             v7,
             &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
             a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
