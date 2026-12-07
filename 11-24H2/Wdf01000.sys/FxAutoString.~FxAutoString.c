/*
 * XREFs of ??1FxAutoString@@QEAA@XZ
 * Callers:
 *     ?CreateSymbolicLink@FxDevice@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     imp_WdfDeviceCreateSymbolicLink
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxAutoString::~FxAutoString(FxAutoString *this)
{
  wchar_t *Buffer; // rcx

  Buffer = this->m_UnicodeString.Buffer;
  if ( Buffer )
  {
    FxPoolFree(Buffer);
    *this = 0LL;
  }
}
