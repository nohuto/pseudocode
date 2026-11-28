/*
 * XREFs of ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18005F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveSessionIdleNotification@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveSessionIdleNotification@@@@@@QEAAJ_K0@Z @ 0x1800217C0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveSessionIdleNotification@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Register(
        CImmersiveSessionIdleDetector *this,
        struct IImmersiveSessionIdleNotification *a2,
        unsigned int *a3)
{
  char *v3; // rbx
  int v6; // esi
  void *v7; // r8
  unsigned __int64 i; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdi
  _QWORD *v12; // rdx

  *a3 = 0;
  v3 = (char *)this + 40;
  v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
         (__int64)this + 40,
         5uLL,
         a3);
  if ( v6 >= 0 )
  {
    for ( i = 0LL; i < *((_QWORD *)v3 + 1); ++i )
    {
      v9 = (_QWORD *)(*(_QWORD *)v3 + 8 * i);
      if ( !*v9 )
      {
        if ( v9 )
          *v9 = a2;
        *a3 = i;
        goto LABEL_12;
      }
    }
    v10 = *((_QWORD *)v3 + 1);
    LODWORD(v11) = 0;
    v6 = 0;
    if ( v10 != *((_QWORD *)v3 + 3)
      || (v6 = CTSimpleArray<IImmersiveSessionIdleNotification *,4294967294,CTPolicyCoTaskMem<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardCompareHelper<IImmersiveSessionIdleNotification *>,CSimpleArrayStandardMergeHelper<IImmersiveSessionIdleNotification *>>::_EnsureCapacity(
                 (__int64)v3,
                 v10 + 1,
                 v7),
          v6 >= 0) )
    {
      v12 = (_QWORD *)(*(_QWORD *)v3 + 8 * (*((_QWORD *)v3 + 1))++);
      if ( v12 )
        *v12 = a2;
      v11 = *((_QWORD *)v3 + 1) - 1LL;
    }
    if ( v6 >= 0 )
    {
      *a3 = v11;
LABEL_12:
      ++*((_DWORD *)v3 + 8);
      ++*a3;
      (*(void (__fastcall **)(struct IImmersiveSessionIdleNotification *))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v6;
}
