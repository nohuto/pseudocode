/*
 * XREFs of ?RuntimeClassInitialize@CAudioSessionStore@@QEAAJPEAUIAudioSessionInfo@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAudioSessionStore@@UIAudioSessionStore@@AEAPEAUIAudioSessionInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioSessionStore@@AEAPEAUIAudioSessionInfo@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSessionStore::RuntimeClassInitialize(void **this, struct IAudioSessionInfo *a2)
{
  char **v4; // rbx
  const unsigned __int16 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  int v9; // ebx
  __int64 (__fastcall *v10)(struct IAudioPolicyManager *, struct IAudioSessionInfo *, void **); // rdi
  void *v11; // rcx
  __int64 result; // rax
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (char **)(this + 6);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 6,
    0LL);
  v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct IAudioSessionInfo *))(*(_QWORD *)a2 + 64LL))(a2);
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( v5[v8] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v5, v8, v14, v4);
  if ( v9 < 0 )
  {
    v13 = 2170LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v10 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, struct IAudioSessionInfo *, void **))(*(_QWORD *)g_PolicyManager + 400LL);
  v11 = this[7];
  this[7] = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  result = v10(g_PolicyManager, a2, this + 7);
  v9 = result;
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  if ( (_DWORD)result != -2147024894 && (_DWORD)result != -2147024891 && (_DWORD)result != -2147467263 )
  {
    v13 = 2171LL;
    goto LABEL_10;
  }
  return result;
}
