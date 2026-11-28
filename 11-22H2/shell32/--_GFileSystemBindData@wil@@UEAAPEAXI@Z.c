/*
 * XREFs of ??_GFileSystemBindData@wil@@UEAAPEAXI@Z @ 0x1800E03B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

wil::FileSystemBindData *__fastcall wil::FileSystemBindData::`scalar deleting destructor'(
        wil::FileSystemBindData *this,
        char a2)
{
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x280uLL);
  return this;
}
