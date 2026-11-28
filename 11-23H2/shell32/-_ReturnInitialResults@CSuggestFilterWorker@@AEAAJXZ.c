/*
 * XREFs of ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18042B618
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18042AA20 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800534F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180063CC8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_Sort @ 0x1800879B4 (DPA_Sort.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18042A5B8 (-_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ.c)
 */

__int64 __fastcall CSuggestFilterWorker::_ReturnInitialResults(LPARAM lParam)
{
  const struct _GUID *v2; // rdx
  __int64 v3; // rcx
  int Instance; // ebx
  HDPA *v5; // rsi
  _QWORD *v6; // r14
  int v7; // ebp
  __int64 v8; // r15
  HDPA v9; // rax
  int v10; // ecx
  int v11; // eax
  void *v12; // rcx
  void *v13; // rcx
  void *v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+28h] [rbp-30h] BYREF

  Instance = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(lParam + 120) + 24LL))(
               *(_QWORD *)(lParam + 120),
               &v16);
  if ( Instance >= 0 )
  {
    v5 = (HDPA *)(lParam + 160);
    if ( v16 <= 1 )
      goto LABEL_6;
    if ( *v5 )
      DPA_Sort(*v5, CSuggestFilterWorker::s_CompareFilter, lParam);
    Instance = CSuggestFilterWorker::_DeDupeResults(lParam);
    if ( Instance >= 0 )
    {
LABEL_6:
      v6 = (_QWORD *)(lParam + 168);
      v7 = 0;
      Instance = CEnumerableObjectCollection::CreateInstance(v3, v2, (void **)(lParam + 168));
      if ( Instance >= 0 )
      {
        v8 = 0LL;
        do
        {
          v9 = *v5;
          if ( *v5 )
          {
            v10 = *(_DWORD *)v9;
          }
          else
          {
            v10 = 0;
            v9 = 0LL;
          }
          if ( v7 >= v10 )
            break;
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 40LL))(
                  *v6,
                  *(_QWORD *)(v8 + *((_QWORD *)v9 + 1)));
          ++v7;
          v8 += 8LL;
          Instance = v11;
        }
        while ( v11 >= 0 );
        if ( Instance >= 0 )
        {
          v15 = 0LL;
          if ( *(_QWORD *)(lParam + 152) )
          {
            Instance = CMarshaledInterface::_Unmarshal(
                         (CMarshaledInterface *)(lParam + 152),
                         &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
                         &v15,
                         1);
            if ( Instance >= 0 )
            {
              v12 = v15;
              *(_DWORD *)(lParam + 84) = 1;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 48LL))(v12);
              v13 = v15;
              *(_DWORD *)(lParam + 84) = 0;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
            }
          }
          else
          {
            Instance = -2147467259;
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
          *v6 = 0LL;
        }
      }
    }
  }
  return (unsigned int)Instance;
}
