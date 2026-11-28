/*
 * XREFs of ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18011E128
 * Callers:
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x18011E380 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18000F430 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180080F88 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x18011DDB0 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSetting(
        HKEY *a1,
        const struct tag_STATE_ENUM_ITEM *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4,
        const struct _FILETIME *a5)
{
  HKEY v8; // r15
  const WCHAR *v9; // r8
  unsigned int v10; // edi
  HKEY v11; // rcx
  unsigned int ValueW; // eax
  BYTE *Heap; // rax
  const WCHAR *v15; // r8
  BYTE *v16; // rbx
  unsigned int v17; // eax
  unsigned int v18; // eax
  DWORD v19; // esi
  __int64 v20; // rdx
  const char *v21; // rax
  DWORD v22; // r9d
  unsigned int v23; // eax
  const char *pvData; // [rsp+28h] [rbp-50h]
  LPDWORD pcbData; // [rsp+30h] [rbp-48h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  SIZE_T Size; // [rsp+80h] [rbp+8h] BYREF
  DWORD dwType; // [rsp+88h] [rbp+10h] BYREF

  v8 = *a1;
  v9 = (const WCHAR *)*((_QWORD *)a2 + 1);
  v10 = 0;
  v11 = *a1;
  LODWORD(Size) = 0;
  ValueW = RegGetValueW(v11, 0LL, v9, 0xFFFFu, 0LL, 0LL, (LPDWORD)&Size);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x82,
             (__int64)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
             (const char *)ValueW,
             (unsigned __int64)"RegGetValueW1 %ws",
             *((const char **)a2 + 1));
  Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  v15 = (const WCHAR *)*((_QWORD *)a2 + 1);
  v16 = Heap;
  if ( Heap )
  {
    v17 = RegGetValueW(v8, 0LL, v15, 0xFFFFu, &dwType, Heap, (LPDWORD)&Size);
    if ( v17 )
    {
      v18 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x88,
              (__int64)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
              (const char *)v17,
              (unsigned __int64)"RegGetValueW2 %ws",
              *((const char **)a2 + 1));
LABEL_16:
      v10 = v18;
      goto LABEL_17;
    }
    v19 = Size;
    if ( (unsigned int)Size >= 8 )
    {
      if ( (unsigned int)SettingsTypeSystem::StateRegTypeToStateType(dwType) != 39 )
      {
        if ( !StateFileTime::IsInRange(a3, a4, (const struct _FILETIME *)&v16[v19 - 8]) )
          goto LABEL_17;
        v22 = dwType;
        *(struct _FILETIME *)&v16[v19 - 8] = *a5;
        v23 = RegSetValueExW(v8, *((LPCWSTR *)a2 + 1), 0, v22, v16, v19);
        if ( !v23 )
          goto LABEL_17;
        LODWORD(pcbDataa) = v19;
        v18 = wil::details::in1diag3::Return_Win32Msg(
                retaddr,
                (void *)0x9A,
                (__int64)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
                (const char *)v23,
                (unsigned __int64)"RegSetValueExW %ws size %u",
                *((const char **)a2 + 1),
                pcbDataa);
        goto LABEL_16;
      }
      v20 = 144LL;
      LODWORD(pcbDataa) = v19;
      pvData = (const char *)*((_QWORD *)a2 + 1);
      v21 = "StateRegTypeToStateType %ws size %u";
    }
    else
    {
      v20 = 140LL;
      LODWORD(pcbDataa) = Size;
      pvData = (const char *)*((_QWORD *)a2 + 1);
      v21 = "RegGetValueW %ws size %u";
    }
    v10 = -2147024883;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v20,
      (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
      (const char *)0x8007000DLL,
      (unsigned __int64)v21,
      pvData,
      pcbDataa);
    goto LABEL_17;
  }
  v10 = -2147024882;
  LODWORD(pcbData) = Size;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x85,
    (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
    (const char *)0x8007000ELL,
    (unsigned __int64)"RtlAllocateHeap %ws size %u",
    (const char *)v15,
    pcbData);
LABEL_17:
  AutoPtrRtlHeapDeallocate<unsigned char>(v16);
  return v10;
}
