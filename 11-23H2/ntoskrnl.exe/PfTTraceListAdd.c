/*
 * XREFs of PfTTraceListAdd
 * Callers:
 *     PfpSectInfoHandleFullBuffer
 *     PfTGenerateTrace
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     KeSetEvent
 *     PfTAccessTracingCleanup
 *     PfTTraceListFree
 *     PfTTraceListTrim
 */

void __fastcall PfTTraceListAdd(__int64 a1)
{
  unsigned int v2; // edx
  BOOL v3; // esi
  __int64 *v4; // rbx
  int *v5; // rcx
  __int64 **v6; // rax
  _QWORD *v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[1] = v7;
  v7[0] = v7;
  ExAcquireFastMutex(&FastMutex);
  v2 = dword_140C6541C;
  v3 = dword_140C65418 < (unsigned int)dword_140C6541C;
  if ( *(_DWORD *)(a1 + 28) == 1 )
  {
    v4 = &qword_140C65408;
    v2 = dword_140C65424;
    v5 = &dword_140C65420;
    if ( dword_140C65420 + 1 == dword_140C65424 )
    {
      ++HIDWORD(xmmword_140C65510);
    }
  }
  else
  {
    v5 = &dword_140C65418;
    v4 = &qword_140C653F8;
    if ( dword_140C65418 + 1 == dword_140C6541C )
    {
      ++DWORD2(xmmword_140C65510);
    }
    dword_140C65428 = 1;
  }
  v6 = (__int64 **)v4[1];
  if ( *v6 != v4 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v4;
  *(_QWORD *)(a1 + 8) = v6;
  *v6 = (__int64 *)a1;
  v4[1] = a1;
  if ( ++*v5 > v2 )
  {
    PfTTraceListTrim(*(_DWORD *)(a1 + 28), v2, (__int64)v7);
  }
  if ( v4 == &qword_140C653F8 && (__int64 *)*v4 == v4 )
  {
    dword_140C65428 = 0;
  }
  if ( v3 && dword_140C65418 >= (unsigned int)dword_140C6541C )
  {
    PfTAccessTracingCleanup((__int64)&PfTGlobals, (__int64)&PfKernelGlobals, 2);
  }
  KeSetEvent(qword_140C65468, 0, 0);
  ExReleaseFastMutex(&FastMutex);
  PfTTraceListFree(v7);
}
