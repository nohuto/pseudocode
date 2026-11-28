/*
 * XREFs of ?Register@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@PEAK@Z @ 0x1800448A0
 * Callers:
 *     ?Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180044440 (-Register@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@PEAK@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     DSA_InsertItem @ 0x18009E160 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FCDA8 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x1801CA886 (McTemplateU0j_EtwEventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1804CD530 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWri.c)
 */

__int64 __fastcall CBrowserProgressAggregator::Register(
        CBrowserProgressAggregator *this,
        const struct _GUID *a2,
        unsigned int *a3)
{
  int v6; // ebx
  HWND v7; // rcx
  HDSA v8; // rax
  unsigned int v9; // esi
  unsigned int v10; // esi
  int i; // r15d
  struct _DSA *v12; // rcx
  int v13; // eax
  const GUID *ItemPtr; // rax
  __int64 v15; // r8
  const struct _tlgProvider_t *v16; // rax
  int v17; // r8d
  int v18; // r9d
  GUID v19; // xmm0
  int v21; // [rsp+40h] [rbp-49h] BYREF
  CBrowserProgressAggregator *v22; // [rsp+48h] [rbp-41h] BYREF
  GUID *v23; // [rsp+50h] [rbp-39h] BYREF
  GUID v24; // [rsp+58h] [rbp-31h] BYREF
  _BYTE pitem[20]; // [rsp+68h] [rbp-21h] BYREF
  __int128 v26; // [rsp+7Ch] [rbp-Dh]
  __int128 v27; // [rsp+8Ch] [rbp+3h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0j_EtwEventWriteTransfer(this, &Shell32_BrowserProgressAggregator_Register_Info, a2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v6 = 0;
  if ( !*((_DWORD *)this + 23) )
  {
    v7 = (HWND)*((_QWORD *)this + 9);
    *((_DWORD *)this + 22) = 1;
    SetTimer(v7, 2uLL, 0x3E8u, 0LL);
    *((_DWORD *)this + 23) = 1;
  }
  if ( *((_QWORD *)this + 15) || (v8 = DSA_Create(52, 10), (*((_QWORD *)this + 15) = v8) != 0LL) )
  {
    v10 = 0;
    for ( i = 0; ; ++i )
    {
      v12 = (struct _DSA *)*((_QWORD *)this + 15);
      if ( v12 )
      {
        v13 = *(_DWORD *)v12;
      }
      else
      {
        v13 = 0;
        v12 = 0LL;
      }
      if ( i >= v13 )
        break;
      ItemPtr = (const GUID *)DSA_GetItemPtr(v12, i);
      if ( IsEqualGUID(a2, ItemPtr) && v10 <= *(_DWORD *)(v15 + 16) )
        v10 = *(_DWORD *)(v15 + 16);
    }
    *(_OWORD *)&pitem[4] = 0LL;
    v26 = 0LL;
    *(_QWORD *)((char *)&v26 + 4) = 1000LL;
    v27 = 0LL;
    *(struct _GUID *)pitem = *a2;
    HIDWORD(v27) = GetTickCount();
    if ( a3 )
    {
      *(_DWORD *)&pitem[16] = v10 + 1;
      *a3 = v10 + 1;
    }
    v9 = -2147024882;
    if ( DSA_InsertItem(*((HDSA *)this + 15), 0x7FFFFFFF, pitem) != -1 )
      v9 = 0;
  }
  else
  {
    v9 = -2147467259;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( a3 )
    v6 = *a3;
  v16 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v16 > 5u )
  {
    v19 = *a2;
    v22 = this;
    v23 = &v24;
    v21 = v6;
    v24 = v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (_DWORD)v16,
      (unsigned int)&unk_180759DC4,
      v17,
      v18,
      (__int64)&v23,
      (__int64)&v21,
      (__int64)&v22);
  }
  return v9;
}
