/*
 * XREFs of ??_GCOpenWithUICommand@@UEAAPEAXI@Z @ 0x18010F680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1COpenWithUICommand@@UEAA@XZ @ 0x18010F5F8 (--1COpenWithUICommand@@UEAA@XZ.c)
 */

void **__fastcall COpenWithUICommand::`scalar deleting destructor'(void **this, char a2)
{
  COpenWithUICommand::~COpenWithUICommand(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
