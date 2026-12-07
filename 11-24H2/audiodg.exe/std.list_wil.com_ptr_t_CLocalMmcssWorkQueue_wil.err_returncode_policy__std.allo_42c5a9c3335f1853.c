/*
 * XREFs of std::list_wil::com_ptr_t_CLocalMmcssWorkQueue_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CLocalMmcssWorkQueue_wil::err_returncode_policy_____::remove_if__lambda_e0016ce6237c0b2005737692aaf38648___
 * Callers:
 *     ?UnlockMmcssWorkQueue@CRTThreadManager@@QEAAJK@Z
 * Callees:
 *     ??0?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1_List_node_remove_op@?$list@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCLocalMmcssWorkQueue@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

void __fastcall std::list_wil::com_ptr_t_CLocalMmcssWorkQueue_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CLocalMmcssWorkQueue_wil::err_returncode_policy_____::remove_if__lambda_e0016ce6237c0b2005737692aaf38648___(
        __int64 ***a1,
        int a2)
{
  __int64 **v2; // r14
  __int64 *v4; // rsi
  __int64 *v5; // rbp
  __int64 *v6; // rax
  int v7; // edi
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 ***v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = *a1;
  v11 = 0LL;
  v10 = a1;
  v12 = &v11;
  v4 = *v2;
  if ( *v2 != (__int64 *)v2 )
  {
    do
    {
      v5 = (__int64 *)*v4;
      v6 = wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>(
             &v13,
             v4 + 2);
      v7 = *(_DWORD *)(*v6 + 16);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v6);
      if ( v7 == a2 )
      {
        v10[1] = (__int64 **)((char *)v10[1] - 1);
        v8 = (_QWORD *)*v4;
        *v4 = 0LL;
        v9 = (_QWORD *)v4[1];
        *v9 = v8;
        v8[1] = v9;
        *v12 = (__int64)v4;
        v12 = v4;
      }
      v4 = v5;
    }
    while ( v5 != (__int64 *)v2 );
  }
  std::list<wil::com_ptr_t<CLocalMmcssWorkQueue,wil::err_returncode_policy>>::_List_node_remove_op::~_List_node_remove_op((__int64)&v10);
}
