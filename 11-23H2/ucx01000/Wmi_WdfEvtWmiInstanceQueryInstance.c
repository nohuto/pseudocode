/*
 * XREFs of Wmi_WdfEvtWmiInstanceQueryInstance @ 0x1C00220D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbCopyA @ 0x1C001BA14 (RtlStringCbCopyA.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall Wmi_WdfEvtWmiInstanceQueryInstance(__int64 a1, unsigned int a2, char *a3, _DWORD *a4)
{
  size_t v5; // rbp
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 result; // rax
  int v10; // ecx

  v5 = a2;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3008))(WdfDriverGlobals, a1);
  v8 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v7,
                     off_1C002A848)
                 + 8);
  if ( (unsigned int)v5 >= 0x4B2 )
  {
    memset(a3, 0, v5);
    *(_DWORD *)a3 = 1431519822;
    *((_DWORD *)a3 + 1) = 1202;
    RtlStringCbCopyA(a3 + 8, 0x50uLL, (NTSTRSAFE_PCSTR)(v8 + 163));
    *((_DWORD *)a3 + 22) = 3;
    *((_DWORD *)a3 + 23) = *(_DWORD *)(v8 + 136);
    *((_DWORD *)a3 + 24) = *(_DWORD *)(v8 + 140);
    *((_DWORD *)a3 + 25) = *(_DWORD *)(v8 + 144);
    *((_DWORD *)a3 + 31) = *(_DWORD *)(v8 + 124);
    *((_DWORD *)a3 + 32) = *(_DWORD *)(v8 + 128);
    *((_DWORD *)a3 + 33) = *(unsigned __int16 *)(v8 + 132);
    v10 = *(_DWORD *)(*(_QWORD *)(v8 + 344) + 208LL) + *(_DWORD *)(*(_QWORD *)(v8 + 344) + 212LL);
    *((_DWORD *)a3 + 35) |= 2u;
    result = 0LL;
    *((_DWORD *)a3 + 34) = v10;
  }
  else
  {
    result = 3221225507LL;
  }
  *a4 = 1202;
  return result;
}
