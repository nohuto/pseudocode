/*
 * XREFs of ??$CopyTo@UIAppLayout@@@?$ComPtr@UIAppLayoutBuilder@@@WRL@Microsoft@@QEBAJPEAPEAUIAppLayout@@@Z
 * Callers:
 *     ?GetNewAppLayout@CAppLayoutOperation@@UEAAJPEAPEAUIAppLayout@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IAppLayoutBuilder>::CopyTo<IAppLayout>(_QWORD *a1, __int64 a2)
{
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64))*a1)(*a1, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, a2);
}
