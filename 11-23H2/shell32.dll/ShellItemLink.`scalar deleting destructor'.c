/*
 * XREFs of ??_GShellItemLink@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ShellItemLink *__fastcall ShellItemLink::`scalar deleting destructor'(ShellItemLink *this, char a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 27);
  DirectUI::AccessibleButton::~AccessibleButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
