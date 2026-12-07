/*
 * XREFs of ??1AutoPlayTile@@UEAA@XZ
 * Callers:
 *     ??_GAutoPlayTile@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ
 */

void __fastcall AutoPlayTile::~AutoPlayTile(AutoPlayTile *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  CAutoPlayHandlerChooser *v4; // rcx

  *(_QWORD *)this = &AutoPlayTile::`vftable'{for `DirectUI::TouchButton'};
  v2 = (_QWORD *)((char *)this + 368);
  v3 = *((_QWORD *)this + 50);
  *v2 = &AutoPlayTile::`vftable'{for `DirectUI::Proxy'};
  if ( v3 )
  {
    DevCloseObjectQuery();
  }
  v4 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 51);
  if ( v4 )
  {
    CAutoPlayHandlerChooser::Release(v4);
  }
  CoTaskMemFree(*((LPVOID *)this + 53));
  CoTaskMemFree(*((LPVOID *)this + 52));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 48);
  DirectUI::Proxy::~Proxy((__int64)v2);
  DirectUI::TouchButton::~TouchButton(this);
}
