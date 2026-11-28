/*
 * XREFs of ??_GTraceManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180252710
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180252554 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::TraceManager *__fastcall Microsoft::Diagnostics::TraceManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::TraceManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::TraceManager::~TraceManager(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
