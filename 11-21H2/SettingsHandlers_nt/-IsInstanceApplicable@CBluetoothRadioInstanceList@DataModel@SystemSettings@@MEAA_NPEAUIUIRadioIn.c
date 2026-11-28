/*
 * XREFs of ?IsInstanceApplicable@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAA_NPEAUIUIRadioInstance@@@Z @ 0x18017BE80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::IsInstanceApplicable(
        SystemSettings::DataModel::CBluetoothRadioInstanceList *this,
        struct IUIRadioInstance *a2)
{
  char v2; // bl
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(struct IUIRadioInstance *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v4) >= 0 )
    return v4 == 3;
  return v2;
}
