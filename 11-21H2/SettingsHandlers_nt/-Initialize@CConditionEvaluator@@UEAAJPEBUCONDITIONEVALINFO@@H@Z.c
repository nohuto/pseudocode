/*
 * XREFs of ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801EA5F0
 * Callers:
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1801E792C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x1801EA830 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     IUnknown_Set_0 @ 0x18001112D (IUnknown_Set_0.c)
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x1801E96E4 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     GetEvalStateEx @ 0x1801F0968 (GetEvalStateEx.c)
 *     DPA_Create @ 0x1801F1870 (DPA_Create.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const struct CONDITIONEVALINFO *a2,
        int a3)
{
  __int64 v5; // rcx
  HRESULT result; // eax
  __int64 v8; // rcx
  int v9; // edi
  int v10; // ecx
  unsigned int v11; // eax
  HDPA v12; // rax
  HDPA v13; // rax
  int v14; // [rsp+48h] [rbp+10h] BYREF

  v5 = *((_QWORD *)a2 + 1);
  if ( v5 )
  {
    if ( *((_DWORD *)a2 + 14) )
    {
      IUnknown_Set_0((IUnknown **)this + 2, *((IUnknown **)a2 + 1));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 112LL))(v5, (char *)this + 16);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set_0((IUnknown **)this + 1, *(IUnknown **)a2);
  IUnknown_Set_0((IUnknown **)this + 4, *((IUnknown **)a2 + 3));
  IUnknown_Set_0((IUnknown **)this + 5, *((IUnknown **)a2 + 4));
  v8 = *((_QWORD *)this + 2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 4);
  *((_DWORD *)this + 7) = *((_DWORD *)a2 + 5);
  if ( (int)GetEvalStateEx(v8, L"StartMenuCondition", &v14) < 0 || (v9 = 1, v14 != 1) )
    v9 = 0;
  v10 = (unsigned int)GetSystemDiacriticSensitivity() != 0 ? 134414337 : 134414339;
  v11 = v10 & 0xF7FFFFFF;
  if ( !v9 )
    v11 = v10;
  *((_DWORD *)this + 18) = v11;
  v12 = g_pfn_DPA_Create(8);
  *((_QWORD *)this + 10) = v12;
  if ( !v12 )
    return -2147024882;
  v13 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 11) = v13;
  if ( !v13 )
    return -2147024882;
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)this + 6);
  return result;
}
