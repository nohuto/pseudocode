/*
 * XREFs of WppInitUm @ 0x180020978
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18001CAC0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 WppInitUm()
{
  struct _GUID *v0; // rbx
  __int64 *v1; // rdi
  __int64 v2; // r8
  __int64 result; // rax
  _QWORD v4[3]; // [rsp+40h] [rbp-18h] BYREF

  v0 = WPP_GLOBAL_Control;
  v1 = &WPP_REGISTRATION_GUIDS;
  while ( v0 )
  {
    v2 = *v1;
    v4[1] = 0LL;
    ++v1;
    v4[0] = v2;
    *(_QWORD *)&v0[2].Data1 = v2;
    result = ((__int64 (__fastcall *)(__int64 (__fastcall *)(int, __int64, _DWORD *, __int64), struct _GUID *, __int64, __int64, _QWORD *, _QWORD, _QWORD, unsigned __int8 *))EtwRegisterTraceGuidsW)(
               WppControlCallback,
               v0,
               v2,
               1LL,
               v4,
               0LL,
               0LL,
               v0->Data4);
    v0 = *(struct _GUID **)&v0->Data1;
  }
  return result;
}
