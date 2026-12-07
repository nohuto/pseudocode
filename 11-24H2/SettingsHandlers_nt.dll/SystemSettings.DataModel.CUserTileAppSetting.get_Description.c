/*
 * XREFs of ?get_Description@CUserTileAppSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::get_Description(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 27) + 64LL))(*((_QWORD *)this + 27), a2);
}
