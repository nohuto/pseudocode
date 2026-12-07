/*
 * XREFs of ??$SetSimpleProperty@VCFloatProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJIMPEA_N@Z
 * Callers:
 *     ?SetFloatProperty@CGenericMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CFloatProperty>(
        __int64 a1,
        int a2,
        float a3,
        _BYTE *a4)
{
  unsigned __int64 v7; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v8; // rcx
  char *QuotaZInit; // rax
  char *v10; // rbx
  __int64 result; // rax
  char **v12; // [rsp+50h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v12, a2);
  v8 = *(NSInstrumentation::CLeakTrackingAllocator **)(a1 + 64);
  if ( v12 == (char **)(*(_QWORD *)(a1 + 56) + 8LL * (_QWORD)v8) )
  {
    QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v8, v7, 0xCuLL, 0x70674344u);
    v10 = QuotaZInit;
    if ( !QuotaZInit )
    {
      return 3221225495LL;
    }
    *(_DWORD *)QuotaZInit = a2;
    *((_WORD *)QuotaZInit + 2) = 2;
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
    if ( (*v12)[4] != 2 )
    {
      v10 = 0LL;
    }
    if ( !v10 )
    {
      return 3221225485LL;
    }
  }
  *((float *)v10 + 2) = a3;
  result = 0LL;
  v10[5] = 1;
  *a4 = 1;
  return result;
}
