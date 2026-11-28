/*
 * XREFs of ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z @ 0x18047F30C
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18047F984 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1801CA238 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

const struct CControlPanelItem *__fastcall CAppletAndTaskEnum::_GetAppletFromTask(
        CAppletAndTaskEnum *this,
        const GUID *a2)
{
  const unsigned __int16 *v2; // rbx
  __int64 v4; // rbp
  int *v5; // rax
  int v6; // r14d
  int i; // edi
  const unsigned __int16 *Ptr; // rax
  const unsigned __int16 *v9; // r15
  const WCHAR *v10; // rsi
  unsigned __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  GUID rguid1; // [rsp+38h] [rbp-40h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 )
    {
      v5 = *(int **)(v4 + 16);
      if ( v5 )
      {
        v6 = *v5;
        for ( i = 0; i < v6; ++i )
        {
          if ( v2 )
            break;
          Ptr = (const unsigned __int16 *)DPA_GetPtr(*(HDPA *)(v4 + 16), i);
          v9 = Ptr;
          if ( Ptr )
          {
            v12 = 0LL;
            v10 = Ptr + 260;
            if ( (int)StringCchLengthW(Ptr + 260, 0x104uLL, &v12) >= 0
              && v12 > 1
              && CompareStringOrdinal(L"::", -1, v10, 2, 1) == 2 )
            {
              v10 += 2;
            }
            if ( (unsigned int)GUIDFromStringW(v10, &rguid1) && IsEqualGUID(&rguid1, a2 + 1) )
              v2 = v9;
          }
        }
      }
    }
  }
  return (const struct CControlPanelItem *)v2;
}
