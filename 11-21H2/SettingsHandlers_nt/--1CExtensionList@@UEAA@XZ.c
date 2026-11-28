/*
 * XREFs of ??1CExtensionList@@UEAA@XZ @ 0x1801E5928
 * Callers:
 *     ??_GCExtensionList@@UEAAPEAXI@Z @ 0x1801E5D20 (--_GCExtensionList@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CExtensionList::~CExtensionList(CExtensionList *this)
{
  void *v2; // rcx
  __int64 v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rdi

  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    *((_QWORD *)this + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 5) )
    {
      do
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(*((_QWORD *)this + 4) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 5) );
      v4 = (void *)*((_QWORD *)this + 4);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 7) = -1073741823;
}
