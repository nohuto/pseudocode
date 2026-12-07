/*
 * XREFs of Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_986e623d0ce256a5f32fdc507965e6c2___
 * Callers:
 *     ?ResolveLayoutBindingsAsync@ContentManagementService@ContentManagement@@UEAAJPEAUHSTRING__@@PEAPEAUIAsyncAction@Foundation@Windows@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=3
char *__fastcall Windows::Internal::MakeOpLambda_0_Windows::Internal::CNoResult__lambda_986e623d0ce256a5f32fdc507965e6c2___(
        char *a1)
{
  char *v2; // rbx

  v2 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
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
  *((_QWORD *)v2 + 2) = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = 0LL;
  v2[24] = 0;
  a1[16] = 1;
  *(_QWORD *)v2 = off_1800E42C0;
  *((_DWORD *)v2 + 8) = 0;
  `eh vector constructor iterator'(v2 + 40, 8LL, 1, (void (__fastcall *)(char *))Microsoft::WRL::AgileRef::AgileRef);
  *((_DWORD *)v2 + 8) = 0;
  return v2;
}
