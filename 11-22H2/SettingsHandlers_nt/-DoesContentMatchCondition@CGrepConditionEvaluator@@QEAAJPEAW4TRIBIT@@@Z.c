/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180218128
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180219ED8 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     IUnknown_Set_0 @ 0x18000E675 (IUnknown_Set_0.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800A8DB4 (McGenEventWrite_EventWriteTransfer.c)
 *     ??1CGrep@@QEAA@XZ @ 0x180216ABC (--1CGrep@@QEAA@XZ.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18021855C (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18021A078 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x18021E3BC (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x1802207E0 (GetEvalStateEx.c)
 *     DPA_GetPtr @ 0x180221890 (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  HRESULT inited; // ebx
  __int64 v6; // r8
  __int64 *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  __m128i *v11; // rsi
  __m128i v12; // xmm2
  int i; // esi
  struct _DPA *v14; // rcx
  int v15; // eax
  struct ICondition *Ptr; // r14
  void *v17; // rcx
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v20[19]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v21[17]; // [rsp+80h] [rbp-80h] BYREF
  int v22; // [rsp+108h] [rbp+8h]
  __int64 v23; // [rsp+110h] [rbp+10h]
  __int64 v24; // [rsp+118h] [rbp+18h]
  __int64 v25; // [rsp+120h] [rbp+20h]
  __int64 v26; // [rsp+128h] [rbp+28h]
  __int64 v27; // [rsp+130h] [rbp+30h]
  void *ppv[2]; // [rsp+190h] [rbp+90h] BYREF

  if ( (byte_180382A82 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set_0((IUnknown **)this + 1, (IUnknown *)ppv[0]);
      v7 = (__int64 *)*((_QWORD *)this + 13);
      v8 = *((_QWORD *)this + 23);
      v19 = 0;
      v21[8] = 0LL;
      v9 = *v7;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v21[0] = v7;
      v21[1] = v8;
      v22 = 1;
      (*(void (**)(void))(v9 + 8))();
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
LABEL_34:
      if ( !inited )
      {
        while ( v19 != 1 )
        {
          v10 = *((_QWORD *)this + 23);
          if ( v10 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
          if ( inited )
            break;
          v11 = (__m128i *)((char *)this + 112);
          do
          {
            memset_0((char *)this + 112, 0, 0x40uLL);
            inited = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 13) + 32LL))(
                       *((_QWORD *)this + 13),
                       (char *)this + 112);
          }
          while ( !inited && (*((_DWORD *)this + 30) & 3) == 0 );
          if ( inited == -2147215616 || inited == 268036 || inited == -2147215609 || inited == -2147215608 )
          {
            inited = 1;
            break;
          }
          if ( inited )
            break;
          v12 = *v11;
          ++*((_DWORD *)this + 44);
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(v12, 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)v21,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)&v19);
            goto LABEL_34;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*v11, 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v14 = (struct _DPA *)*((_QWORD *)this + 10);
              if ( v14 )
              {
                v15 = *(_DWORD *)v14;
              }
              else
              {
                v15 = 0;
                v14 = 0LL;
              }
              if ( i >= v15 || inited < 0 || v19 == 1 )
                break;
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v14, i);
              inited = GetEvalStateEx(Ptr, L"ES", v20);
              if ( inited >= 0 && !v20[0] )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)&v19);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_34;
          }
        }
      }
      v17 = ppv[0];
      *(_DWORD *)a2 = v19;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      CGrep::~CGrep((CGrep *)v21);
    }
  }
  if ( (byte_180382A82 & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return (unsigned int)inited;
}
