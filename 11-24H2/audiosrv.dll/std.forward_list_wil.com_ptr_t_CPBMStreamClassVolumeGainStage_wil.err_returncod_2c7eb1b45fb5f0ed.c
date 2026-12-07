/*
 * XREFs of std::forward_list_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy_____::remove_if__lambda_5fdc09f974c9fb8661da7e153f1f57b6___
 * Callers:
 *     ?RemoveDuckingManagerGainStage@CAudioSession@@UEAAJPEAUIDuckingController@@_NPEA_J@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _lambda_5fdc09f974c9fb8661da7e153f1f57b6_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::forward_list_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy_____::remove_if__lambda_5fdc09f974c9fb8661da7e153f1f57b6___(
        __int64 **a1,
        volatile int *a2)
{
  __int64 **v3; // rdi
  __int64 *v4; // rsi
  __int64 *v5; // rbx
  __int64 *v6; // rcx
  __int64 *v7; // rbx
  __int64 *v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 **v9; // [rsp+30h] [rbp-18h]

  v3 = a1;
  v4 = 0LL;
  v8 = 0LL;
  v9 = &v8;
  v5 = *a1;
  if ( *a1 )
  {
    do
    {
      if ( lambda_5fdc09f974c9fb8661da7e153f1f57b6_::operator()((__int64)a2, (__int64)(v5 + 1)) )
      {
        v6 = *v3;
        v5 = (__int64 *)**v3;
        *v6 = 0LL;
        *v3 = v5;
        *v9 = v6;
        v9 = (__int64 **)v6;
      }
      else
      {
        v3 = (__int64 **)v5;
        v5 = (__int64 *)*v5;
      }
    }
    while ( v5 );
    v4 = v8;
  }
  if ( v4 )
  {
    do
    {
      v7 = (__int64 *)*v4;
      wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>::~com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>(
        v4 + 1,
        a2);
      std::_Deallocate<16,0>((char *)v4, (const struct std::nothrow_t *)0x10);
      v4 = v7;
    }
    while ( v7 );
  }
}
