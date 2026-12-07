/*
 * XREFs of ndisBuildMonitoringLwfBindings
 * Callers:
 *     ?ndisBuildBindings@@YAJPEBU_GUID@@AEAUBindStack@Ndis@@@Z
 * Callees:
 *     ?AddStaticFilterBinding@BindStack@Ndis@@QEAAJAEBU_GUID@@K@Z
 *     ndisIsLwfBindable
 *     ndisIsLwfBindingEnabled
 *     ndisIsLwfBindingEnabled_0
 */

__int64 __fastcall ndisBuildMonitoringLwfBindings(unsigned int *a1, Ndis::BindStack *a2, _DWORD *a3, unsigned int a4)
{
  _QWORD *v4; // rbp
  unsigned __int64 v5; // rbx
  __int64 v9; // rsi
  __int64 v10; // r12
  struct _GUID *v11; // rdi
  __int64 result; // rax
  __int64 v13[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = qword_1C00F5730;
  v5 = 0LL;
  v9 = 0LL;
  v10 = *((unsigned int *)qword_1C00F5730 + 15);
  while ( v5 != v10 )
  {
    if ( v5 >= *((unsigned int *)v4 + 15) )
    {
      __fastfail(5u);
    }
    v11 = (struct _GUID *)(v9 + v4[8]);
    if ( ndisIsLwfBindable((__int64)a1, (__int64)v11) )
    {
      LOBYTE(v13[0]) = 0;
      result = a3
             ? ndisIsLwfBindingEnabled(a1, a3, (__int64)v11, (bool *)v13, v13[0])
             : ndisIsLwfBindingEnabled_0(a1, (__int64)v11, (bool *)v13);
      if ( (_DWORD)result )
      {
        return result;
      }
      if ( LOBYTE(v13[0]) )
      {
        result = Ndis::BindStack::AddStaticFilterBinding(a2, v11, a4);
        if ( (_DWORD)result )
        {
          return result;
        }
      }
    }
    ++v5;
    v9 += 64LL;
  }
  return 0LL;
}
