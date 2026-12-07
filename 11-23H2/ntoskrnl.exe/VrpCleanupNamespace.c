/*
 * XREFs of VrpCleanupNamespace
 * Callers:
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 *     VrpJobContextDelete
 * Callees:
 *     ExFreePoolWithTag
 *     VrpDestroyNamespaceNode
 *     VrpUnloadDifferencingHive
 */

void __fastcall VrpCleanupNamespace(__int64 a1)
{
  __int64 i; // rax
  __int64 *v3; // rdx
  void *v4; // rcx
  _WORD *v5; // rdi
  UNICODE_STRING v6; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 84) = 1;
  for ( i = *(_QWORD *)(a1 + 48); i; i = *(_QWORD *)(a1 + 48) )
  {
    if ( is_mul_ok(*(_QWORD *)(a1 + 40), 0LL) )
    {
      v3 = *(__int64 **)(a1 + 72);
    }
    else
    {
      v3 = 0LL;
    }
    VrpDestroyNamespaceNode((unsigned __int64 *)a1, *v3);
  }
  v4 = *(void **)(a1 + 72);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'raTR');
  }
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_OWORD *)(a1 + 48) = 0LL;
  *(_OWORD *)(a1 + 64) = 0LL;
  while ( 1 )
  {
    v5 = *(_WORD **)(a1 + 24);
    if ( !v5 )
    {
      break;
    }
    *(_QWORD *)(a1 + 24) = *(_QWORD *)v5;
    *(_QWORD *)&v6.Length = 0LL;
    v6.Buffer = v5 + 5;
    v6.MaximumLength = v5[4];
    v6.Length = v6.MaximumLength;
    VrpUnloadDifferencingHive(&v6);
    ExFreePoolWithTag(v5, 'geRV');
  }
}
