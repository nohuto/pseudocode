/*
 * XREFs of ??1CAuth@@QEAA@XZ @ 0x1805E3040
 * Callers:
 *     _SHCheckPathPermissions_::_1_::dtor$0 @ 0x1805E66B5 (_SHCheckPathPermissions_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAuth::~CAuth(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
    CloseHandle(*this);
}
