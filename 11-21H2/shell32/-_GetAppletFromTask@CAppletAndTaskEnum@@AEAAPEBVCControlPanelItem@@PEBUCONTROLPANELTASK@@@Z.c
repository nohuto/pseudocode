/*
 * XREFs of ?_GetAppletFromTask@CAppletAndTaskEnum@@AEAAPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@@Z @ 0x1803FA3E0
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803FAA60 (-_NextSearchResult@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800FBD38 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

const struct CControlPanelItem *__fastcall CAppletAndTaskEnum::_GetAppletFromTask(
        CAppletAndTaskEnum *this,
        const struct CONTROLPANELTASK *a2)
{
  const unsigned __int16 *v2; // rbx
  __int64 v4; // rbp
  int *v5; // rax
  int v6; // r15d
  unsigned int i; // edi
  const unsigned __int16 *Ptr; // rax
  const unsigned __int16 *v9; // r13
  const WCHAR *v10; // rsi
  __int64 v11; // rax
  unsigned __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-40h] BYREF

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
        for ( i = 0; (int)i < v6; ++i )
        {
          if ( v2 )
            break;
          Ptr = (const unsigned __int16 *)DPA_GetPtr(*(HDPA *)(v4 + 16), i);
          v9 = Ptr;
          if ( Ptr )
          {
            v13 = 0LL;
            v10 = Ptr + 260;
            if ( (int)StringCchLengthW(Ptr + 260, 0x104uLL, &v13) >= 0
              && v13 > 1
              && CompareStringOrdinal(L"::", -1, v10, 2, 1) == 2 )
            {
              v10 += 2;
            }
            if ( (unsigned int)GUIDFromStringW(v10, v14) )
            {
              v11 = v14[0] - *((_QWORD *)a2 + 2);
              if ( v14[0] == *((_QWORD *)a2 + 2) )
                v11 = v14[1] - *((_QWORD *)a2 + 3);
              if ( !v11 )
                v2 = v9;
            }
          }
        }
      }
    }
  }
  return (const struct CControlPanelItem *)v2;
}
