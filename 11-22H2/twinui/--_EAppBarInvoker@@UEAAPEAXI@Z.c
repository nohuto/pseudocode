/*
 * XREFs of ??_EAppBarInvoker@@UEAAPEAXI@Z @ 0x18021A1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppBarInvoker@@UEAA@XZ @ 0x18021A184 (--1AppBarInvoker@@UEAA@XZ.c)
 */

AppBarInvoker *__fastcall AppBarInvoker::`vector deleting destructor'(AppBarInvoker *this, char a2)
{
  AppBarInvoker::~AppBarInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
