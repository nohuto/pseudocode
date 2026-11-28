/*
 * XREFs of sub_18007932C @ 0x18007932C
 * Callers:
 *     sub_1800046D0 @ 0x1800046D0 (sub_1800046D0.c)
 *     sub_18003C27C @ 0x18003C27C (sub_18003C27C.c)
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 *     WerRegisterFile_0 @ 0x180064D8C (WerRegisterFile_0.c)
 *     sub_1800792B8 @ 0x1800792B8 (sub_1800792B8.c)
 *     WerRegisterRuntimeExceptionModule_0 @ 0x1800B0BBC (WerRegisterRuntimeExceptionModule_0.c)
 *     sub_180170020 @ 0x180170020 (sub_180170020.c)
 *     WerRegisterAdditionalProcess_0 @ 0x1801717F8 (WerRegisterAdditionalProcess_0.c)
 *     WerUnregisterRuntimeExceptionModule_0 @ 0x180171B34 (WerUnregisterRuntimeExceptionModule_0.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18003BC50 @ 0x18003BC50 (sub_18003BC50.c)
 *     sub_18003BE90 @ 0x18003BE90 (sub_18003BE90.c)
 */

char __fastcall sub_18007932C(_QWORD *a1, __int64 a2)
{
  char v4; // di
  _DWORD *v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  v4 = 0;
  if ( !a1 || !a2 )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid arguments\n", 560);
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  if ( !sub_18003BC50((__int64)a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Failed to lock the heap\n", 568);
    return 0;
  }
  v5 = (_DWORD *)(a2 - 40);
  if ( *(_QWORD *)(a2 - 40 + 16) == a2 )
  {
    v6 = v5 + 2;
    if ( *(_QWORD *)v5 )
      *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *v6;
    if ( *v6 )
      *(_QWORD *)*v6 = *(_QWORD *)v5;
    if ( v5 == (_DWORD *)a1[4] )
      a1[4] = *v6;
    if ( v5 == (_DWORD *)a1[5] )
      a1[5] = *(_QWORD *)v5;
    v5[8] = 0;
    v7 = (_QWORD *)a1[8];
    *v6 = v7;
    if ( v7 )
      *v7 = v5;
    *(_QWORD *)v5 = 0LL;
    a1[8] = v5;
    v4 = 1;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/Heap:%u: ERROR Invalid block passed\n", 583);
    RtlSetLastWin32Error(0x57u);
  }
  sub_18003BE90((__int64)a1);
  return v4;
}
