/*
 * XREFs of ?SetBufferProperty@CGenericMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?FindProperty@CGenericMarshaler@DirectComposition@@IEAA?AVCPropertyIterator@2@I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?push_back@CGenericPropertyList@DirectComposition@@QEAA_NPEAVCGenericProperty@2@@Z
 *     memmove
 */

__int64 __fastcall DirectComposition::CGenericMarshaler::SetBufferProperty(
        DirectComposition::CGenericMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        const void *a4,
        size_t Size,
        bool *a6)
{
  NSInstrumentation::CLeakTrackingAllocator *v9; // rcx
  char **v10; // rbx
  size_t v11; // rsi
  unsigned __int64 v12; // rdx
  char *v13; // rdi
  char *QuotaZInit; // rax
  bool *v16; // rax
  char **v17; // [rsp+50h] [rbp+8h] BYREF

  DirectComposition::CGenericMarshaler::FindProperty((__int64)this, &v17, a3);
  v9 = (NSInstrumentation::CLeakTrackingAllocator *)*((_QWORD *)this + 8);
  v10 = v17;
  v11 = Size;
  v12 = *((_QWORD *)this + 7) + 8LL * (_QWORD)v9;
  if ( v17 != (char **)v12 )
  {
    v13 = *v17;
    if ( (*v17)[4] != 5 )
    {
      v13 = 0LL;
    }
    if ( !v13 )
    {
      return 3221225485LL;
    }
    if ( *((_QWORD *)v13 + 1) >= Size )
    {
      goto LABEL_14;
    }
  }
  if ( Size + 24 < Size )
  {
    return 3221225506LL;
  }
  QuotaZInit = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v9, v12, Size + 24, 0x70674344u);
  v13 = QuotaZInit;
  if ( QuotaZInit )
  {
    *(_DWORD *)QuotaZInit = a3;
    *((_WORD *)QuotaZInit + 2) = 5;
    *((_QWORD *)QuotaZInit + 1) = v11;
    *((_QWORD *)QuotaZInit + 2) = 0LL;
    if ( v10 != (char **)(*((_QWORD *)this + 7) + 8LL * *((_QWORD *)this + 8)) )
    {
      if ( *v10 )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *v10);
      }
      *v10 = v13;
      goto LABEL_14;
    }
    if ( DirectComposition::CGenericPropertyList::push_back(
           (DirectComposition::CGenericMarshaler *)((char *)this + 56),
           (struct DirectComposition::CGenericProperty *)QuotaZInit) )
    {
LABEL_14:
      memmove(v13 + 24, a4, v11);
      v16 = a6;
      *((_QWORD *)v13 + 2) = v11;
      v13[5] = 1;
      *v16 = 1;
      return 0LL;
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v13);
  }
  return 3221225495LL;
}
