/*
 * XREFs of ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ImmersiveShellComponentCreator::CreateComponent(
        ImmersiveShellComponentCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 *v7; // rsi
  const struct _GUID **v8; // rbx
  unsigned __int64 v9; // rax
  const struct _GUID *v10; // r9
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  int CacheEntry; // ebx
  int v14; // eax
  __int64 v15; // rcx
  int v17; // [rsp+30h] [rbp-28h] BYREF
  int Ptr[2]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  *(_QWORD *)Ptr = 0LL;
  v8 = (const struct _GUID **)((*(__int64 (__fastcall **)(__int64 *))(*v7 + 32))(v7) + 8);
  v9 = (*(__int64 (__fastcall **)(__int64 *))(*v7 + 40))(v7);
  if ( (unsigned __int64)v8 >= v9 )
  {
LABEL_15:
    CacheEntry = -2147221231;
  }
  else
  {
    while ( 1 )
    {
      v10 = *v8;
      if ( *v8 )
      {
        v11 = *(_QWORD **)v10->Data4;
        v12 = *v11 - *(_QWORD *)&a2->Data1;
        if ( *v11 == *(_QWORD *)&a2->Data1 )
        {
          v12 = v11[1] - *(_QWORD *)a2->Data4;
        }
        if ( !v12 )
        {
          break;
        }
      }
      if ( (unsigned __int64)++v8 >= v9 )
      {
        goto LABEL_15;
      }
    }
    v17 = 1;
    CacheEntry = Microsoft::WRL::Details::GetCacheEntry(
                   (Microsoft::WRL::Details *)v7,
                   (struct Microsoft::WRL::Details::ModuleBase *)&v17,
                   &GUID_00000001_0000_0000_c000_000000000046.Data1,
                   v10,
                   Ptr);
  }
  if ( CacheEntry < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      18LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
      (const char *)(unsigned int)CacheEntry);
  }
  else
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(**(_QWORD **)Ptr + 24LL))(
            *(_QWORD *)Ptr,
            0LL,
            a3,
            a4);
    CacheEntry = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        19LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\immersiveshellcomponentcreator.h",
        (const char *)(unsigned int)v14);
    }
    else
    {
      CacheEntry = 0;
    }
  }
  v15 = *(_QWORD *)Ptr;
  if ( *(_QWORD *)Ptr )
  {
    *(_QWORD *)Ptr = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)CacheEntry;
}
