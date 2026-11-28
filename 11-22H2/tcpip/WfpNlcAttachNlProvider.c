/*
 * XREFs of WfpNlcAttachNlProvider @ 0x1C00CE5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNlcAttachNlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int16 v6; // ax
  __int64 Pool2; // rax
  void *v8; // rsi
  NTSTATUS v9; // ebx

  v3 = *(_QWORD *)(a3 + 32);
  if ( v3
    && ((v6 = *(_WORD *)(v3 + 4), v6 == 2) || v6 == 23)
    && (*(_DWORD *)(a2 + 292) || v6 != 2)
    && (*(_DWORD *)(a2 + 296) || v6 != 23) )
  {
    Pool2 = ExAllocatePool2(64LL, 48LL, 1852599895LL);
    v8 = (void *)Pool2;
    if ( Pool2 )
    {
      *(_WORD *)(Pool2 + 40) = *(_WORD *)(v3 + 4);
      *(_QWORD *)(Pool2 + 24) = NmrBindingHandle;
      *(_QWORD *)(Pool2 + 32) = a2;
      v9 = NmrClientAttachProvider(
             NmrBindingHandle,
             (PVOID)Pool2,
             (const void *)(a2 + 112),
             (PVOID *)Pool2,
             (const void **)(Pool2 + 8));
      if ( v9 < 0 )
      {
        ExFreePoolWithTag(v8, 0);
      }
      else if ( *(_WORD *)(v3 + 4) == 2 )
      {
        *(_QWORD *)(a2 + 264) = v8;
        *(_DWORD *)(a2 + 272) = 2;
      }
      else
      {
        *(_QWORD *)(a2 + 280) = v8;
        *(_DWORD *)(a2 + 288) = 2;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741127;
  }
  return (unsigned int)v9;
}
