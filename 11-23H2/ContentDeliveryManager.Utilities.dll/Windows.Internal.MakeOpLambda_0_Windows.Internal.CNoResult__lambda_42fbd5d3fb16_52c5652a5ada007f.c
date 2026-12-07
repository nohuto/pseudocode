/*
 * XREFs of Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_42fbd5d3fb16a796ab83ae5a767075fb___
 * Callers:
 *     ?EnableStartMenuSystemPaneSuggestionsAsync@ContentManagementService@ContentManagement@@UEAAJEPEAPEAUIAsyncAction@Foundation@Windows@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=3
char *__fastcall Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_42fbd5d3fb16a796ab83ae5a767075fb___(
        char *a1)
{
  char *v2; // rbx

  v2 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
  {
    return 0LL;
  }
  *(_QWORD *)v2 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>>>::`vftable';
  *((_QWORD *)v2 + 1) = 0LL;
  if ( v2 + 8 != a1 )
  {
    *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
    *(_QWORD *)a1 = 0LL;
  }
  v2[16] = a1[8];
  *(_QWORD *)v2 = off_1800E4B60;
  *((_DWORD *)v2 + 6) = 0;
  `eh vector constructor iterator'(v2 + 32, 8LL, 1, (void (__fastcall *)(char *))Microsoft::WRL::AgileRef::AgileRef);
  *((_DWORD *)v2 + 6) = 0;
  return v2;
}
