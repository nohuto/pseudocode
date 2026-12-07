/*
 * XREFs of ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 * Callers:
 *     _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CBrushDrawListGenerator::GenerateDrawListWorker(
        struct CBrushDrawListGenerator::GenerateDrawListParameters *a1)
{
  unsigned int i; // ebp
  __int64 v3; // rcx
  CBrushDrawListGenerator *v4; // rcx
  signed __int32 DrawListPrimitive; // eax
  __int64 v6; // rcx
  unsigned __int32 v7; // ebp
  int v9; // edi
  __int64 v10; // rbx
  signed __int32 v11; // eax
  __int64 v12; // rcx

  for ( i = *((_DWORD *)a1 + 32); i < *((_DWORD *)a1 + 44); ++i )
  {
    v3 = *((_QWORD *)a1 + i + 17);
    if ( v3 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, 3LL) )
    {
      break;
    }
  }
  v4 = *(CBrushDrawListGenerator **)a1;
  if ( i == *((_DWORD *)a1 + 44) )
  {
    DrawListPrimitive = CBrushDrawListGenerator::GenerateDrawListPrimitive(v4, a1);
    v7 = DrawListPrimitive;
    if ( DrawListPrimitive < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, DrawListPrimitive, 0x166u, 0LL);
      return v7;
    }
  }
  else
  {
    v9 = *((_DWORD *)a1 + 32);
    v10 = *((_QWORD *)a1 + i + 17);
    *((_DWORD *)a1 + 32) = i;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, struct CBrushDrawListGenerator::GenerateDrawListParameters *))(*(_QWORD *)v10 + 32LL))(
            v10,
            *(_QWORD *)v4,
            &lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_,
            a1);
    *((_QWORD *)a1 + i + 17) = v10;
    v7 = v11;
    *((_DWORD *)a1 + 32) = v9;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x1A6u, 0LL);
      return v7;
    }
  }
  return 0;
}
