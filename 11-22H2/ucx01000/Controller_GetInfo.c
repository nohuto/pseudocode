/*
 * XREFs of Controller_GetInfo @ 0x1C00132B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Controller_GetInfo(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  int v4; // eax

  v3 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C002A8C0)
                 + 24);
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  v4 = *(_DWORD *)(v3 + 120);
  *(_DWORD *)a2 = v4;
  switch ( *(_DWORD *)(v3 + 120) )
  {
    case 1:
      *(_OWORD *)(a2 + 8) = *(_OWORD *)(v3 + 124);
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(v3 + 140);
      break;
    case 2:
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(v3 + 148);
      *(_DWORD *)(a2 + 16) = *(_DWORD *)(v3 + 156);
      *(_WORD *)(a2 + 20) = *(_WORD *)(v3 + 160);
      LOBYTE(v4) = *(_BYTE *)(v3 + 162);
      *(_BYTE *)(a2 + 22) = v4;
      break;
    case 3:
      *(_QWORD *)(a2 + 8) = v3 + 1176;
      *(_QWORD *)(a2 + 16) = v3 + 1192;
      LOBYTE(v4) = v3 - 72;
      *(_QWORD *)(a2 + 24) = v3 + 1208;
      break;
  }
  return v4;
}
