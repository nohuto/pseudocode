/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItem@@@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18050E69C
 * Callers:
 *     _lambda_8d387e0ec68f045b4e664b0c3106804d_::operator() @ 0x180137BFC (_lambda_8d387e0ec68f045b4e664b0c3106804d_--operator().c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800403B4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CMarshalInterfaceOnce<IShellItem>::Unmarshal(CMarshaledInterface *a1, void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)a1 )
    return CMarshaledInterface::_Unmarshal(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2, 1);
  return result;
}
