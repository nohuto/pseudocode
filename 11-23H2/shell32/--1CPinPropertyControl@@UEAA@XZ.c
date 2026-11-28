/*
 * XREFs of ??1CPinPropertyControl@@UEAA@XZ @ 0x18002CABC
 * Callers:
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18002CA80 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018F30 (ImageList_Destroy.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CPinPropertyControl::~CPinPropertyControl(CPinPropertyControl *this)
{
  struct _IMAGELIST *v2; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 344);
  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 42);
  if ( v2 )
    ImageList_Destroy(v2);
  CPropertyControlBase::~CPropertyControlBase(this);
}
