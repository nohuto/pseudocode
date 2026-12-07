/*
 * XREFs of ?GetPhoneCallResourceConsumption@CConstraintModel@@QEAAJW4ConsumerState@@PEAKPEAPEAU_ResourceInfo@@@Z
 * Callers:
 *     ?AcquirePhoneCallResource@CConstraintModelResourceManager@@UEAAJPEA_K@Z
 *     ?ReacquirePhoneCallResource@CConstraintModelResourceManager@@UEAAJHPEA_K@Z
 * Callees:
 *     ?GetResourceConsumptionFromMap@CConstraintModel@@AEAAJPEAVResourceConsumer@@PEAKPEAPEAU_ResourceInfo@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConstraintModel::GetPhoneCallResourceConsumption(
        CConstraintModel *a1,
        int a2,
        unsigned int *a3,
        struct _ResourceInfo **a4)
{
  void **v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  *a4 = 0LL;
  *a3 = 0;
  v6 = 0;
  v5 = &PhoneCallResourceConsumer::`vftable';
  v7 = a2;
  return CConstraintModel::GetResourceConsumptionFromMap(a1, (struct ResourceConsumer *)&v5, a3, a4);
}
