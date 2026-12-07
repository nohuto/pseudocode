/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z
 * Callees:
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z
 *     ??1CGrep@@QEAA@XZ
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 *     GetEvalStateEx
 *     McGenEventWrite_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  int inited; // ebx
  __int64 v6; // r8
  __int64 v7; // rcx
  int i; // esi
  struct _DPA *v9; // rcx
  int v10; // eax
  struct ICondition *Ptr; // r14
  LONG v13; // [rsp+30h] [rbp-D0h] BYREF
  LONG v14[19]; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v15[272]; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+190h] [rbp+90h] BYREF

  if ( (byte_180553EC2 & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start,
      a3,
      1u,
      &ppv);
  }
  *(_DWORD *)a2 = 0;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)&ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set((IUnknown **)this + 1, (IUnknown *)ppv.Ptr);
      v13 = 0;
      CGrep::CGrep((CGrep *)v15, *((struct IFilter **)this + 13), *((struct IQueryContinue **)this + 23));
LABEL_26:
      if ( !inited )
      {
        while ( v13 != 1 )
        {
          v7 = *((_QWORD *)this + 23);
          if ( v7 )
          {
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
          }
          if ( inited )
          {
            break;
          }
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
          {
            break;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText((CGrep *)v15, (const struct tagSTAT_CHUNK *)((char *)this + 112), this, &v13);
            goto LABEL_26;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v9 = (struct _DPA *)*((_QWORD *)this + 10);
              if ( v9 )
              {
                v10 = *(_DWORD *)v9;
              }
              else
              {
                v10 = 0;
                v9 = 0LL;
              }
              if ( i >= v10 || inited < 0 || v13 == 1 )
              {
                break;
              }
              Ptr = (struct ICondition *)g_pfn_DPA_GetPtr(v9, i);
              inited = GetEvalStateEx(Ptr, (__int64)L"ES", v14);
              if ( inited >= 0 && !v14[0] )
              {
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, &v13);
              }
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_26;
          }
        }
      }
      *(_DWORD *)a2 = v13;
      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)ppv.Ptr + 16LL))(ppv.Ptr);
      CGrep::~CGrep((CGrep *)v15);
    }
  }
  if ( (byte_180553EC2 & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v6,
      1u,
      &ppv);
  }
  return (unsigned int)inited;
}
