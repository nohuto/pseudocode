/*
 * XREFs of ??1CAutoPlayUI@@EEAA@XZ @ 0x180195E9C
 * Callers:
 *     ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x1801015A0 (--_GCAutoPlayUI@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x180199AD8 (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 */

void __fastcall CAutoPlayUI::~CAutoPlayUI(CAutoPlayUI *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  *(_QWORD *)this = &CAutoPlayUI::`vftable';
  v2 = (CAutoPlayHandlerChooser *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CAutoPlayHandlerChooser::Release(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  v3 = (char *)*((_QWORD *)this + 8);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  v4 = (char *)*((_QWORD *)this + 9);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 3) = -1073741823;
}
