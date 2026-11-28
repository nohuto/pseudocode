/*
 * XREFs of ??_GCProcessAndThreadRefHost@@UEAAPEAXI@Z @ 0x18025AD60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CProcessAndThreadRefHost@@UEAA@XZ @ 0x18025ACDC (--1CProcessAndThreadRefHost@@UEAA@XZ.c)
 */

CProcessAndThreadRefHost *__fastcall CProcessAndThreadRefHost::`scalar deleting destructor'(
        CProcessAndThreadRefHost *this,
        char a2)
{
  CProcessAndThreadRefHost::~CProcessAndThreadRefHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
