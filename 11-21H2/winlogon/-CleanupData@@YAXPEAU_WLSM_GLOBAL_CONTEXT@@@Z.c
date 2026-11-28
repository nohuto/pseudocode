/*
 * XREFs of ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140019CA8
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     ??1CTraceCollector@@UEAA@XZ @ 0x140019E98 (--1CTraceCollector@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x14003BCFC (--3@YAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CleanupData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void *v4; // rdi

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 1);
  if ( v2 )
    (**v2)(v2, 1LL);
  *((_QWORD *)a1 + 1) = 0LL;
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 2);
  if ( v3 )
    (**v3)(v3, 1LL);
  *((_QWORD *)a1 + 2) = 0LL;
  v4 = (void *)*((_QWORD *)a1 + 3);
  if ( v4 )
  {
    CTraceCollector::~CTraceCollector(*((CTraceCollector **)a1 + 3));
    operator delete(v4);
  }
  *((_QWORD *)a1 + 3) = 0LL;
  if ( *(_QWORD *)a1 )
    (***(void (__fastcall ****)(_QWORD, __int64))a1)(*(_QWORD *)a1, 1LL);
  *(_QWORD *)a1 = 0LL;
}
