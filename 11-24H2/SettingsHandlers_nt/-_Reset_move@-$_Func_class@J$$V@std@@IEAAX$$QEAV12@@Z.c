/*
 * XREFs of ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x1800417B4
 * Callers:
 *     ??4?$function@$$A6AJXZ@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B5EF4 (--4-$function@$$A6AJXZ@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z @ 0x1800E2BE4 (-InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AX.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress @ 0x1800E3554 (_anonymous_namespace_--FodInstaller--StartFodInstallWithProgress.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x180159050 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5_ea_180159050.c)
 *     std::function_void___cdecl(void)_::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_ @ 0x180159894 (std--function_void___cdecl(void)_--operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_ @ 0x180159990 (std--function_void___cdecl(void)_--operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_c20e158b26d3c3a551794308215b36f2__0_ @ 0x180159A34 (std--function_void___cdecl(void)_--operator___lambda_c20e158b26d3c3a551794308215b36f2__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_ @ 0x180159AF0 (std--function_void___cdecl(void)_--operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_.c)
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x18015CAE8 (--0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V-$function@$$A6AXXZ@st.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::_Func_class<long,>::_Reset_move(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      v6 = *(_QWORD *)(a2 + 56);
      if ( v6 )
      {
        LOBYTE(v5) = v6 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
}
