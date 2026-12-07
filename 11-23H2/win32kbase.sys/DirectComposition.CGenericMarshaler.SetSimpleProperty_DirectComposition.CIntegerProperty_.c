/*
 * XREFs of ??$SetSimpleProperty@VCIntegerProperty@DirectComposition@@@CGenericMarshaler@DirectComposition@@IEAAJI_JPEA_N@Z
 * Callers:
 *     ?SetIntegerProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@I_JPEA_N@Z
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetSimpleProperty<DirectComposition::CIntegerProperty>(
        __int64 a1,
        int a2,
        __int64 a3,
        _BYTE *a4)
{
  unsigned __int64 v8; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v9; // rcx
  char *QuotaZInit; // rax
  char *v11; // rbx
  __int64 result; // rax
  char **v13; // [rsp+40h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty(a1, &v13, a2);
  v9 = *(NSInstrumentation::CLeakTrackingAllocator **)(a1 + 64);
  if ( v13 == (char **)(*(_QWORD *)(a1 + 56) + 8LL * (_QWORD)v9) )
  {
    QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v9, v8, 0x10uLL, 0x70674344u);
    v11 = QuotaZInit;
    if ( !QuotaZInit )
    {
      return 3221225495LL;
    }
    *(_DWORD *)QuotaZInit = a2;
    *((_WORD *)QuotaZInit + 2) = 0;
    if ( !DirectComposition::CGenericPropertyList::push_back(
            (DirectComposition::CGenericPropertyList *)(a1 + 56),
            (struct DirectComposition::CGenericProperty *)QuotaZInit) )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v11);
      return 3221225495LL;
    }
  }
  else
  {
    v11 = *v13;
    if ( (*v13)[4] )
    {
      v11 = 0LL;
    }
    if ( !v11 )
    {
      return 3221225485LL;
    }
  }
  *((_QWORD *)v11 + 1) = a3;
  result = 0LL;
  v11[5] = 1;
  *a4 = 1;
  return result;
}
