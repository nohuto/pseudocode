/*
 * XREFs of ??$SetSimpleProperty@VCCallbackIdProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJIIPEA_N@Z
 * Callers:
 *     ?SetCallbackId@CGenericMarshaler@DirectComposition@@UEAAJIPEA_N@Z
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CCallbackIdProperty>(
        __int64 a1,
        __int64 a2,
        int a3,
        _BYTE *a4)
{
  NSInstrumentation::CLeakTrackingAllocator *v7; // rcx
  unsigned __int64 v8; // rdx
  char *QuotaZInit; // rax
  char *v10; // rbx
  __int64 result; // rax
  char **v12; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v12, -1);
  v7 = *(NSInstrumentation::CLeakTrackingAllocator **)(a1 + 64);
  v8 = *(_QWORD *)(a1 + 56) + 8LL * (_QWORD)v7;
  if ( v12 == (char **)v8 )
  {
    QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v7, v8, 0xCuLL, 0x70674344u);
    v10 = QuotaZInit;
    if ( !QuotaZInit )
    {
      return 3221225495LL;
    }
    *(_DWORD *)QuotaZInit = -1;
    *((_WORD *)QuotaZInit + 2) = 1;
    if ( !DirectComposition::CGenericPropertyList::push_back(
            (DirectComposition::CGenericPropertyList *)(a1 + 56),
            (struct DirectComposition::CGenericProperty *)QuotaZInit) )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v10);
      return 3221225495LL;
    }
  }
  else
  {
    v10 = *v12;
    if ( (*v12)[4] != 1 )
    {
      v10 = 0LL;
    }
    if ( !v10 )
    {
      return 3221225485LL;
    }
  }
  *((_DWORD *)v10 + 2) = a3;
  result = 0LL;
  v10[5] = 1;
  *a4 = 1;
  return result;
}
