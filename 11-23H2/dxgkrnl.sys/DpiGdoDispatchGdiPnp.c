/*
 * XREFs of DpiGdoDispatchGdiPnp
 * Callers:
 *     DpiDispatchPnp
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGdoDispatchGdiPnp(__int64 a1, _IRP *a2)
{
  unsigned int v3; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v5; // rbx
  _QWORD *Pool2; // rax
  ULONG_PTR v7; // rdi
  __int64 MinorFunction; // rdx
  __int64 v10; // rcx

  v3 = -1073741637;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MinorFunction != 7 )
  {
    if ( CurrentStackLocation->MinorFunction == 8 )
    {
      return v3;
    }
    MinorFunction = CurrentStackLocation->MinorFunction;
    v10 = 2LL;
LABEL_8:
    WdLogSingleEntry1(v10, MinorFunction);
    return v3;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL) + 64LL);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'trpD');
  v7 = (ULONG_PTR)Pool2;
  if ( !Pool2 )
  {
    v3 = -1073741670;
    MinorFunction = -1073741670LL;
    v10 = 6LL;
    goto LABEL_8;
  }
  *(_DWORD *)Pool2 = 1;
  Pool2[1] = *(_QWORD *)(v5 + 152);
  ObfReferenceObject(*(PVOID *)(v5 + 152));
  v3 = 0;
  a2->IoStatus.Information = v7;
  return v3;
}
