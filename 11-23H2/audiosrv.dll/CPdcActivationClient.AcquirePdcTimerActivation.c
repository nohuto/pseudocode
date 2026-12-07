/*
 * XREFs of ?AcquirePdcTimerActivation@CPdcActivationClient@@QEAA?AV?$shared_ptr@VCPdcTimerActivation@@@std@@PEAVCVADServer@@@Z
 * Callers:
 *     ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCVADServer@@@?$vector@PEAVCVADServer@@V?$allocator@PEAVCVADServer@@@std@@@std@@QEAAPEAPEAVCVADServer@@QEAPEAV2@AEBQEAV2@@Z
 *     ??$make_shared@VCPdcTimerActivation@@PEAVCPdcActivationClient@@AEAPEAVCVADServer@@@std@@YA?AV?$shared_ptr@VCPdcTimerActivation@@@0@$$QEAPEAVCPdcActivationClient@@AEAPEAVCVADServer@@@Z
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CPdcActivationClient::AcquirePdcTimerActivation(_QWORD *a1, _QWORD *a2, CAudioStream **a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  unsigned int v7; // eax
  _BYTE *v8; // rdx
  __int64 *v9; // rax
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-28h]
  struct CPdcActivationClient *v13; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+10h]
  CAudioStream **v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  v14 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( *a1 )
  {
    v6 = (struct _Mtx_internal_imp_t *)(a1 + 4);
    v13 = (struct CPdcActivationClient *)(a1 + 4);
    v7 = _Mtx_lock((_Mtx_t)(a1 + 4));
    if ( v7 )
    {
      std::_Throw_C_error(v7);
      __debugbreak();
      __debugbreak();
      JUMPOUT(0x180080E10LL);
    }
    v8 = (_BYTE *)a1[2];
    if ( v8 == (_BYTE *)a1[3] )
    {
      std::vector<CVADServer *>::_Emplace_reallocate<CVADServer * const &>((__int64)(a1 + 1), v8, &v15);
    }
    else
    {
      *(_QWORD *)v8 = a3;
      a1[2] += 8LL;
    }
    _Mtx_unlock(v6);
    v13 = (struct CPdcActivationClient *)a1;
    v9 = std::make_shared<CPdcTimerActivation,CPdcActivationClient *,CVADServer * &>(&v11, &v13, &v15);
    std::shared_ptr<std::function<void (void)>>::operator=(a2, v9);
    if ( v12 )
    {
      std::_Ref_count_base::_Decref(v12);
    }
  }
  return a2;
}
