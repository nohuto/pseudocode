/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E7470
 * Callers:
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1801E792C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     IUnknown_Set_0 @ 0x18001112D (IUnknown_Set_0.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800AB694 (McGenEventWrite_EventWriteTransfer.c)
 *     ??1CGrep@@QEAA@XZ @ 0x1801E5A54 (--1CGrep@@QEAA@XZ.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1801E7BE8 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801E99C4 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     GetEvalStateEx @ 0x1801F0968 (GetEvalStateEx.c)
 *     DPA_GetPtr @ 0x1801F1A10 (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  HRESULT EvalState; // ebx
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  __m128i v11; // xmm2
  int i; // esi
  struct _DPA *v13; // rcx
  int v14; // eax
  struct ICondition *Ptr; // r14
  void *v16; // rcx
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v19[19]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v20[17]; // [rsp+80h] [rbp-80h] BYREF
  int v21; // [rsp+108h] [rbp+8h]
  __int64 v22; // [rsp+110h] [rbp+10h]
  __int64 v23; // [rsp+118h] [rbp+18h]
  __int64 v24; // [rsp+120h] [rbp+20h]
  __int64 v25; // [rsp+128h] [rbp+28h]
  __int64 v26; // [rsp+130h] [rbp+30h]
  void *ppv[2]; // [rsp+190h] [rbp+90h] BYREF

  if ( (byte_18033B1C2 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  *(_DWORD *)a2 = 0;
  EvalState = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 5) + 48LL))(
                *((_QWORD *)this + 5),
                541065216LL,
                &v18);
  if ( EvalState >= 0 )
  {
    if ( v18 == 0x20000000
      || (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, char *))(**((_QWORD **)this + 5) + 24LL))(
           *((_QWORD *)this + 5),
           0LL,
           &BHID_Filter,
           &GUID_89bcb740_6119_101a_bcb7_00dd010655af,
           (char *)this + 104) < 0 )
    {
      EvalState = 1;
      goto LABEL_41;
    }
    EvalState = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 13) + 24LL))(
                  *((_QWORD *)this + 13),
                  95LL,
                  0LL);
  }
  if ( !EvalState )
  {
    EvalState = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( EvalState >= 0 )
    {
      IUnknown_Set_0((IUnknown **)this + 1, (IUnknown *)ppv[0]);
      v7 = (__int64 *)*((_QWORD *)this + 13);
      v8 = *((_QWORD *)this + 23);
      v18 = 0;
      v20[8] = 0LL;
      v9 = *v7;
      v22 = 0LL;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v20[0] = v7;
      v20[1] = v8;
      v21 = 1;
      (*(void (**)(void))(v9 + 8))();
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
LABEL_11:
      if ( !EvalState )
      {
        while ( v18 != 1 )
        {
          v10 = *((_QWORD *)this + 23);
          if ( v10 )
            EvalState = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
          if ( EvalState )
            break;
          do
          {
            memset_0((char *)this + 112, 0, 0x40uLL);
            EvalState = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 32LL))(
                          *((_QWORD *)this + 13),
                          (char *)this + 112);
          }
          while ( !EvalState && (*((_DWORD *)this + 30) & 3) == 0 );
          if ( EvalState == -2147215616 || EvalState == 268036 || EvalState == -2147215609 || EvalState == -2147215608 )
          {
            EvalState = 1;
            break;
          }
          if ( EvalState )
            break;
          v11 = *((__m128i *)this + 7);
          ++*((_DWORD *)this + 44);
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)) & 1) != 0 )
          {
            EvalState = CGrep::GrepText(
                          (CGrep *)v20,
                          (const struct tagSTAT_CHUNK *)((char *)this + 112),
                          this,
                          (enum TRIBIT *)&v18);
            goto LABEL_11;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v13 = (struct _DPA *)*((_QWORD *)this + 10);
              v14 = v13 ? *(_DWORD *)v13 : 0;
              if ( i >= v14 || EvalState < 0 || v18 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v13, i);
              EvalState = GetEvalStateEx(Ptr, L"ES", v19);
              if ( EvalState >= 0 && !v19[0] )
                EvalState = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v18);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_11;
          }
        }
      }
      v16 = ppv[0];
      *(_DWORD *)a2 = v18;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      CGrep::~CGrep((CGrep *)v20);
    }
  }
LABEL_41:
  if ( (byte_18033B1C2 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return (unsigned int)EvalState;
}
