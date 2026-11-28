/*
 * XREFs of ??1CPinPropertyControl@@UEAA@XZ @ 0x18004DBCC
 * Callers:
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18004DB90 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x18000C5D8 (ImageList_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CPinPropertyControl::~CPinPropertyControl(CPinPropertyControl *this)
{
  struct _IMAGELIST *v2; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 43);
  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
  if ( v2 )
    ImageList_Destroy(v2);
  CPropertyControlBase::~CPropertyControlBase(this);
}
