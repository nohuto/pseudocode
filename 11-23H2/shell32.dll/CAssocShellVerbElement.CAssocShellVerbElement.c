/*
 * XREFs of ??0CAssocShellVerbElement@@QEAA@PEAVCAssocShellElement@@PEAUIQuerySource@@PEAUHKEY__@@PEBG@Z
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
CAssocShellVerbElement *__fastcall CAssocShellVerbElement::CAssocShellVerbElement(
        CAssocShellVerbElement *this,
        struct CAssocShellElement *a2,
        struct IQuerySource *a3,
        HKEY a4,
        unsigned __int16 *a5)
{
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CAssocShellVerbElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocShellVerbElement::`vftable'{for `IAssociationElement'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CAssocShellElement *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *((_QWORD *)this + 22) = a4;
  *((_QWORD *)this + 3) = a3;
  (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)a3 + 8LL))(a3);
  StringCchCopyW((char *)this + 48, 64LL, (char *)a5);
  return this;
}
