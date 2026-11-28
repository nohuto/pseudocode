/*
 * XREFs of ?OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802BA710
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F660 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100608 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180100FBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CLockScreenApplicationFlyout::OnListenedEvent(
        CLockScreenApplicationFlyout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v5; // rbp
  const unsigned __int16 *v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int16 v8; // bx
  DirectUI::Element *v9; // rcx
  const unsigned __int16 *AccName; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  int v13; // eax
  void *v14; // rcx
  unsigned __int16 ID; // bx
  void *v16; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 (__fastcall *v18)(char *); // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 664) && a3 && *((_DWORD *)a3 + 5) == 2 )
  {
    v5 = (_QWORD *)((char *)a3 + 8);
    if ( *((_QWORD *)a3 + 1) == TileActivatedEvent::TileActivated )
    {
      *((_DWORD *)this + 18) = 3;
      v6 = (const unsigned __int16 *)*((_QWORD *)a3 + 4);
      v7 = -1LL;
      do
        ++v7;
      while ( v6[v7] );
      *((_DWORD *)this + 162) = _AllocStringWorker<CTCoAllocPolicy>(
                                  (__int64)this,
                                  (__int64)a2,
                                  v6,
                                  v7,
                                  v17,
                                  (unsigned __int16 **)this + 8);
      goto LABEL_16;
    }
    v18 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
    if ( operator==((_QWORD *)a3 + 1, &v18)
      && (v8 = DirectUI::Element::GetID(*(DirectUI::Element **)a3), v8 == (unsigned __int16)StrToID(L"LockScreenPackage")) )
    {
      *((_DWORD *)this + 18) = 4;
      v9 = *(DirectUI::Element **)a3;
      v18 = 0LL;
      AccName = DirectUI::Element::GetAccName(v9, (struct DirectUI::Value **)&v18);
      v12 = -1LL;
      do
        ++v12;
      while ( AccName[v12] );
      v13 = _AllocStringWorker<CTCoAllocPolicy>(
              (__int64)this + 64,
              v11,
              AccName,
              v12,
              v17,
              (unsigned __int16 **)this + 8);
      v14 = (void *)*((_QWORD *)this + 82);
      *((_DWORD *)this + 162) = v13;
      *((_BYTE *)this + 664) = 1;
      SetEvent(v14);
      *((_BYTE *)a3 + 16) = 1;
      CValuePtr::Release((DirectUI::Value **)&v18);
    }
    else
    {
      v18 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( operator==(v5, &v18) )
      {
        ID = DirectUI::Element::GetID(*(DirectUI::Element **)a3);
        if ( ID == (unsigned __int16)StrToID(L"LockScreenRemoveApp") )
        {
          *((_DWORD *)this + 18) = 2;
          *((_DWORD *)this + 162) = 0;
LABEL_16:
          v16 = (void *)*((_QWORD *)this + 82);
          *((_BYTE *)this + 664) = 1;
          SetEvent(v16);
          *((_BYTE *)a3 + 16) = 1;
        }
      }
    }
  }
}
