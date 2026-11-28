/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18029905C
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x18029A0B8 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetEvalStateEx @ 0x1801A381A (GetEvalStateEx.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x18029803C (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ??1CGrep@@QEAA@XZ @ 0x18029822C (--1CGrep@@QEAA@XZ.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x1802992D8 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18029A258 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x18029E9A0 (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x18029EB70 (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(
        CGrepConditionEvaluator *this,
        enum TRIBIT *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  int inited; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  int i; // esi
  struct _DPA *v10; // rcx
  int v11; // eax
  struct ICondition *Ptr; // r14
  LONG v14[20]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v15[4]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v16[272]; // [rsp+90h] [rbp-70h] BYREF
  void *ppv[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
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
      IUnknown_Set((IUnknown **)this + 1, (IUnknown *)ppv[0]);
      v15[0] = 0;
      CGrep::CGrep((CGrep *)v16, *((struct IFilter **)this + 13), *((struct IQueryContinue **)this + 23));
LABEL_26:
      if ( !inited )
      {
        while ( v15[0] != 1 )
        {
          v8 = *((_QWORD *)this + 23);
          if ( v8 )
            inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText(
                       (CGrep *)v16,
                       (const struct tagSTAT_CHUNK *)((char *)this + 112),
                       this,
                       (enum TRIBIT *)v15);
            goto LABEL_26;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*((__m128i *)this + 7), 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              v10 = (struct _DPA *)*((_QWORD *)this + 10);
              if ( v10 )
              {
                v11 = *(_DWORD *)v10;
              }
              else
              {
                v11 = 0;
                v10 = 0LL;
              }
              if ( i >= v11 || inited < 0 || v15[0] == 1 )
                break;
              Ptr = (struct ICondition *)DPA_GetPtr(v10, i);
              inited = GetEvalStateEx(Ptr, (__int64)L"ES", v14);
              if ( inited >= 0 && !v14[0] )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (enum TRIBIT *)v15);
            }
            PropVariantClear(*((PROPVARIANT **)this + 25));
            CoTaskMemFree(*((LPVOID *)this + 25));
            *((_QWORD *)this + 25) = 0LL;
            goto LABEL_26;
          }
        }
      }
      *(_DWORD *)a2 = v15[0];
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      CGrep::~CGrep((CGrep *)v16);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return (unsigned int)inited;
}
