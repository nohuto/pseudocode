/*
 * XREFs of ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18067E990
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18004358C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x18066D278 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180679DCC (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18067CD94 (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x18067DCF8 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ @ 0x180682A10 (-_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x180683710 (-v_GetFlags@CMenuSFToolbar@@MEAAKH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::HitTestDDT(
        CMenuSFToolbar *this,
        int a2,
        struct tagPOINT *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  LPARAM v5; // rax
  int v6; // r13d
  int v10; // esi
  int v11; // ecx
  char v12; // r14
  __int64 v13; // rcx
  struct CMBMsgFilter *MessageFilter; // rax
  int v15; // esi
  HWND v16; // rcx
  int v17; // eax
  int v18; // edx
  int ButtonCmd; // ebx
  char Flags; // al
  int v21; // ecx
  __int16 v22; // si
  struct IDataObject *v23; // rdi
  HGLOBAL v24; // rax
  void *v25; // rbx
  _OWORD *v26; // rcx
  __int64 v27; // r8
  _OWORD *v28; // rax
  __int128 v29; // xmm1
  unsigned __int64 v31; // rax
  int v32; // eax
  HWND v33; // rcx
  LRESULT v34; // rbx
  const struct _GUID *v35; // r8
  int v36; // eax
  __int64 v37; // rdx
  struct CMBMsgFilter *v38; // rax
  LPARAM lParam; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v42[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[526]; // [rsp+54h] [rbp-ACh] BYREF

  v5 = *(_QWORD *)((char *)this + 244);
  v6 = *((_DWORD *)this + 138);
  *((_DWORD *)this + 138) = 0;
  v10 = a2;
  v11 = *((_DWORD *)this + 120) | 0x20000;
  lParam = v5;
  v12 = 0;
  *((_DWORD *)this + 120) = v11;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
      {
        if ( (v11 & 0x4000) == 0 )
        {
          v13 = *(_QWORD *)(*((_QWORD *)this + 50) + 272LL);
          if ( v13 )
          {
            *(_DWORD *)(v13 + 72) &= ~2u;
            CMenuToolbarBase::_SetTimer((HWND *)this + 45, 32777);
          }
        }
        MessageFilter = GetMessageFilter();
        *((_DWORD *)MessageFilter + 130) &= ~1u;
        if ( (*((_BYTE *)this + 480) & 2) != 0 )
        {
          lParam = 0xFFFFFFFFLL;
          SendMessageW(*((HWND *)this + 28), 0x450u, 0LL, (LPARAM)&lParam);
        }
        else
        {
          lParam = *(_QWORD *)((char *)this + 244);
        }
      }
      goto LABEL_37;
    }
    *a5 = 0;
    v15 = -1;
    v16 = (HWND)*((_QWORD *)this + 28);
    Point = *a3;
    ClientToScreen(v16, &Point);
    if ( WindowFromPoint(Point) == *((HWND *)this + 27) )
    {
      lParam = 0xFFFFFFFFLL;
      v15 = -32766;
LABEL_36:
      v31 = v15;
      v10 = a2;
      *a4 = v31;
LABEL_37:
      if ( lParam != *(_QWORD *)((char *)this + 244)
        || v6 != *((_DWORD *)this + 138) && (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
        {
          v32 = -1;
          if ( *((_DWORD *)this + 138) )
            v32 = lParam;
          SendMessageW(*((HWND *)this + 28), 0x448u, v32, 0LL);
          if ( *((_DWORD *)this + 138) )
          {
            Point.x = -1;
            v33 = (HWND)*((_QWORD *)this + 28);
            Point.y = 0;
            SendMessageW(v33, 0x450u, 0LL, (LPARAM)&Point);
          }
        }
        if ( (_DWORD)lParam != *((_DWORD *)this + 61) )
        {
          CMenuToolbarBase::_SetTimer((HWND *)this + 45, 32770);
          v34 = SendMessageW(*((HWND *)this + 28), 0x449u, 0LL, 0LL);
          SendMessageW(*((HWND *)this + 28), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
          IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this + 50) + 8LL), 5u, v35);
          SendMessageW(*((HWND *)this + 28), 0x449u, v34, 0LL);
        }
        if ( (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) == 0 || !*((_DWORD *)this + 138) )
        {
          v36 = *((_DWORD *)this + 88);
          if ( ((v36 & 0x20) != 0 || *((int *)this + 63) >= 0)
            && (v36 & 0x80000) != 0
            && (v12 & 4) != 0
            && (*((int *)this + 63) >= 0
             || (unsigned int)CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 16), 0LL, 0x39u, 0LL, 0LL)) )
          {
            SendMessageW(*((HWND *)this + 28), 0x450u, 0LL, (LPARAM)&lParam);
          }
        }
        if ( a3 )
          *(_QWORD *)((char *)this + 244) = lParam;
      }
      if ( (*((_BYTE *)this + 480) & 2) == 0 && v10 == 2 )
      {
        *((_DWORD *)this + 61) = -1;
        *((_DWORD *)this + 63) = -1;
      }
      return 0LL;
    }
    v17 = SendMessageW(*((HWND *)this + 28), 0x451u, (WPARAM)a3, (LPARAM)&lParam);
    v18 = lParam;
    if ( v17 )
    {
      if ( (lParam & 0x200000000LL) == 0 && (_DWORD)lParam == *((_DWORD *)this + 63) )
      {
        v15 = -32768;
        goto LABEL_20;
      }
    }
    else
    {
      if ( (_DWORD)lParam == -1 || (lParam & 0x200000000LL) != 0 )
        goto LABEL_20;
      *((_DWORD *)this + 138) = 1;
    }
    v15 = v18;
LABEL_20:
    ButtonCmd = GetButtonCmd(*((HWND *)this + 28), v18);
    Flags = CMenuSFToolbar::v_GetFlags((CMenuSFToolbar *)((char *)this + 360), ButtonCmd);
    v12 = Flags;
    if ( (*((_DWORD *)this + 105) == ButtonCmd || (Flags & 0x44) != 0)
      && (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0
      && (unsigned int)CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 16), 0LL, 0x30u, 0LL, 0LL) )
    {
      v21 = *((_DWORD *)this + 138);
      if ( !v21 && (*(_DWORD *)(*((_QWORD *)this + 50) + 304LL) & 0x400) != 0 )
        v15 = -32764;
      if ( !*((_QWORD *)this + 68) )
        goto LABEL_36;
      if ( v21 )
      {
        CMenuSFToolbar::_RemoveDescriptionFromDataObject((CMenuSFToolbar *)((char *)this - 16));
        goto LABEL_36;
      }
      memset_0(v42, 0, 0x414uLL);
      LoadStringW(g_hinst, 0x3067u, Buffer, 260);
      v22 = g_cfDropDescription;
      v23 = (struct IDataObject *)*((_QWORD *)this + 68);
      Buffer[260] = 0;
      v24 = GlobalAlloc(0x40u, 0x414uLL);
      v25 = v24;
      if ( v24 )
      {
        v26 = v24;
        v27 = 8LL;
        v28 = v42;
        do
        {
          *v26 = *v28;
          v26[1] = v28[1];
          v26[2] = v28[2];
          v26[3] = v28[3];
          v26[4] = v28[4];
          v26[5] = v28[5];
          v26[6] = v28[6];
          v26 += 8;
          v29 = v28[7];
          v28 += 8;
          *(v26 - 1) = v29;
          --v27;
        }
        while ( v27 );
        *v26 = *v28;
        *((_DWORD *)v26 + 4) = *((_DWORD *)v28 + 4);
        if ( (int)DataObj_SetGlobalWithIndex(v23, v22, v25) < 0 )
          GlobalFree(v25);
      }
    }
    return 2147500037LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)this + 50) + 304LL) & 2) == 0
    && (unsigned int)CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 16), 0LL, 0x30u, 0LL, 0LL) == 1 )
  {
    v37 = *(_QWORD *)(*((_QWORD *)this + 50) + 272LL);
    if ( v37 )
    {
      *(_DWORD *)(v37 + 72) |= 2u;
      KillTimer(*((HWND *)this + 47), 0x8009uLL);
      v38 = GetMessageFilter();
      *((_DWORD *)v38 + 130) |= 1u;
      return 0LL;
    }
  }
  return 1LL;
}
