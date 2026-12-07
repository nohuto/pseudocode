/*
 * XREFs of ??_GFileSystemBindData@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

wil::FileSystemBindData *__fastcall wil::FileSystemBindData::`scalar deleting destructor'(
        wil::FileSystemBindData *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
