/*
 * XREFs of ?PreUninitialize@CCachedSTAObject@@UEAAJK@Z @ 0x18026E240
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCachedSTAObject::PreUninitialize(CCachedSTAObject *this, int a2)
{
  const LPCWSTR *v3; // rdx
  int v4; // r8d
  __int64 v5; // rcx

  if ( a2 == 1 )
  {
    *((_DWORD *)this + 10) = 0;
    CoRevokeInitializeSpy(*(ULARGE_INTEGER *)((char *)this + 16));
    IUnknown_RemoveBackReferences(*((LPCWSTR *)this + 4), v3, v4);
    v5 = *((_QWORD *)this + 4);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      *((_QWORD *)this + 4) = 0LL;
    }
    TlsSetValue(*((_DWORD *)this + 6), 0LL);
  }
  return 0LL;
}
