/*
 * XREFs of ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x180429D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180009518 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180062C48 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_Sort @ 0x1800B6334 (DPA_Sort.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18042AA1C (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18042ADD8 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18042B124 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker::DoWork(CSuggestFilterWorker *this)
{
  CSuggestFilterWorker *v1; // rdi
  __int64 result; // rax
  struct _DPA *v4; // rcx
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 i; // r14
  int *v9; // rcx
  int v10; // edx
  int v11; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CSuggestFilterWorker *)((char *)this - 8);
  result = CSuggestFilterWorker::_GetFilterResults((LPARAM)this - 8);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14), &v11);
    if ( (int)result >= 0 )
    {
      if ( v11 <= 1 )
        goto LABEL_21;
      v4 = (struct _DPA *)*((_QWORD *)this + 19);
      if ( v4 )
        DPA_Sort(v4, CSuggestFilterWorker::s_CompareFilter, (LPARAM)v1);
      result = CSuggestFilterWorker::_DeDupeResults((LPARAM)v1);
      if ( (int)result >= 0 )
      {
LABEL_21:
        if ( (*((_BYTE *)this + 68) & 1) == 0 || (result = CSuggestFilterWorker::_CheckFilters(v1), (int)result >= 0) )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
          {
            result = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)this + 20);
            if ( (int)result >= 0 )
            {
              v7 = 0;
              for ( i = 0LL; ; i += 8LL )
              {
                v9 = (int *)*((_QWORD *)this + 19);
                if ( v9 )
                {
                  v10 = *v9;
                }
                else
                {
                  v10 = 0;
                  v9 = 0LL;
                }
                if ( v7 >= v10 || (int)result < 0 )
                  break;
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(
                           *((_QWORD *)this + 20),
                           *(_QWORD *)(i + *((_QWORD *)v9 + 1)));
                ++v7;
              }
            }
          }
          else
          {
            return 2147500037LL;
          }
        }
      }
    }
  }
  return result;
}
