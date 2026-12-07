/*
 * XREFs of ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Sort
 */

__int64 __fastcall CSuggestFilterWorker::DoWork(CSuggestFilterWorker *this, const struct _GUID *a2)
{
  CSuggestFilterWorker *v2; // rdi
  __int64 result; // rax
  struct _DPA *v5; // rcx
  const struct _GUID *v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  __int64 i; // r14
  int *v10; // rcx
  int v11; // edx
  int v12; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CSuggestFilterWorker *)((char *)this - 8);
  result = CSuggestFilterWorker::_GetFilterResults((LPARAM)this - 8, a2);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14), &v12);
    if ( (int)result >= 0 )
    {
      if ( v12 <= 1 )
      {
        goto LABEL_21;
      }
      v5 = (struct _DPA *)*((_QWORD *)this + 19);
      if ( v5 )
      {
        DPA_Sort(v5, (PFNDACOMPARE)CSuggestFilterWorker::s_CompareFilter, (LPARAM)v2);
      }
      result = CSuggestFilterWorker::_DeDupeResults((LPARAM)v2);
      if ( (int)result >= 0 )
      {
LABEL_21:
        if ( (*((_BYTE *)this + 68) & 1) == 0 || (result = CSuggestFilterWorker::_CheckFilters(v2), (int)result >= 0) )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue(this) )
          {
            result = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)this + 20);
            if ( (int)result >= 0 )
            {
              v8 = 0;
              for ( i = 0LL; ; i += 8LL )
              {
                v10 = (int *)*((_QWORD *)this + 19);
                if ( v10 )
                {
                  v11 = *v10;
                }
                else
                {
                  v11 = 0;
                  v10 = 0LL;
                }
                if ( v8 >= v11 || (int)result < 0 )
                {
                  break;
                }
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 40LL))(
                           *((_QWORD *)this + 20),
                           *(_QWORD *)(i + *((_QWORD *)v10 + 1)));
                ++v8;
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
