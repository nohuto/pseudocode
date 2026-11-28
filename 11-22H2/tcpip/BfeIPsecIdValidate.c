/*
 * XREFs of BfeIPsecIdValidate @ 0x1C01AD2E0
 * Callers:
 *     IPSecValidateIPSecSa @ 0x1C026F1B4 (IPSecValidateIPSecSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     BfeArrayValidate @ 0x1C01AD21C (BfeArrayValidate.c)
 *     BfeWstrValidate @ 0x1C01AD3D0 (BfeWstrValidate.c)
 */

__int64 __fastcall BfeIPsecIdValidate(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax

  if ( !*(_QWORD *)a1 || (v2 = BfeWstrValidate()) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( !v3 || (v2 = BfeWstrValidate()) == 0 )
    {
      if ( *(_DWORD *)(a1 + 16) <= 4u )
        v4 = BfeArrayValidate(*(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 16));
      else
        v4 = WfpReportSysErrorAsNtStatus(v3, (int)"BfeIPsecIdValidate", -1071513560);
      v2 = v4;
    }
  }
  if ( v2 )
    WfpReportError(v2, (int)"BfeIPsecIdValidate");
  return v2;
}
