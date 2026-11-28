/*
 * XREFs of ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1801B21F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1801B1A80 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

CThreadRefTaker *__fastcall CThreadRefTaker::`scalar deleting destructor'(CThreadRefTaker *this, char a2)
{
  CThreadRefTaker::~CThreadRefTaker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
