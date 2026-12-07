/*
 * XREFs of ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     bDeleteBrush
 * Callees:
 *     ?Free@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall FreeBrushMemory(_DWORD *BugCheckParameter2)
{
  int v2; // ecx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = BugCheckParameter2[36];
  if ( v2 )
  {
    if ( v2 != 1 )
    {
      KeBugCheckEx(0x164u, 0x19uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 24LL);
    if ( v4 )
    {
      NSInstrumentation::CTypeIsolation<49152,192>::Free(v4, BugCheckParameter2);
    }
  }
  else
  {
    v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 16LL);
    if ( v3 )
    {
      NSInstrumentation::CTypeIsolation<40960,160>::Free(v3, BugCheckParameter2);
    }
  }
}
