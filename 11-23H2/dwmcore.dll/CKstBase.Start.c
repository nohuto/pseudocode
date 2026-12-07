/*
 * XREFs of ?Start@CKstBase@@AEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CGlobalInputManager@@UEAAJXZ
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CKstBase::Start(CKstBase *this, const unsigned __int16 *a2)
{
  char *Thread; // rax
  void **v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *ThreadId; // [rsp+48h] [rbp+10h] BYREF

  ThreadId = a2;
  Thread = (char *)CreateThread(0LL, 0LL, CKstBase::RunKernelThreadStatic, this, 4u, (LPDWORD)&ThreadId);
  v4 = (void **)((char *)this + 16);
  if ( v4 == (void **)&v7 )
  {
    if ( (unsigned __int64)(Thread - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(Thread);
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v4,
      Thread);
  }
  if ( *v4 )
  {
    SetThreadDescription(*v4, L"DWM Kernel Sensor Thread");
    SetThreadPriority(*v4, 16);
    ResumeThread(*v4);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      68LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kstbase.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
