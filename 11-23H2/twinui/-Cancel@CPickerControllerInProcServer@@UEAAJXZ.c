/*
 * XREFs of ?Cancel@CPickerControllerInProcServer@@UEAAJXZ @ 0x18031F520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerControllerInProcServer::Cancel(CPickerControllerInProcServer *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 2147500037LL;
}
