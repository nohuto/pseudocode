/*
 * XREFs of ??1CSimpleAppList@@UEAA@XZ @ 0x1802BBB68
 * Callers:
 *     ??_ECSimpleAppList@@UEAAPEAXI@Z @ 0x1802BBBF0 (--_ECSimpleAppList@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@CAppListHelper@@QEAAXXZ @ 0x1802BBFC0 (-Destroy@CAppListHelper@@QEAAXXZ.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x1802BC538 (-Release@CAppListHelper@@QEAAKXZ.c)
 */

void __fastcall CSimpleAppList::~CSimpleAppList(CSimpleAppList *this)
{
  ULONG v2; // ecx
  CAppListHelper *v3; // rcx
  CAppListHelper *v4; // rcx

  *(_QWORD *)this = &CSimpleAppList::`vftable';
  v2 = *((_DWORD *)this + 54);
  if ( v2 )
    SHChangeNotifyDeregister(v2);
  v3 = (CAppListHelper *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    CAppListHelper::Destroy(v3);
    v4 = (CAppListHelper *)*((_QWORD *)this + 25);
    *((_QWORD *)this + 25) = 0LL;
    if ( v4 )
      CAppListHelper::Release(v4);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 28);
  DirectUI::ItemList::~ItemList(this);
}
