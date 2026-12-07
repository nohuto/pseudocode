/*
 * XREFs of ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ
 *     ?TriggerCrossfade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0_N111PEAK@Z
 *     __security_check_cookie
 *     ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall SharingUI::_TransitionContentTo(SharingUI *this, struct DirectUI::Element *a2)
{
  int v2; // edi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  struct DirectUI::Element *v11; // rdx
  bool v12; // bl
  __int64 v13; // r8
  __int64 v14; // rcx
  bool v16; // [rsp+30h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  if ( a2 != *((struct DirectUI::Element **)this + 74) )
  {
    v5 = StrToID((__int64)L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v5);
    v7 = Descendent;
    if ( *((_DWORD *)this + 152) )
    {
      ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b_(Descendent);
      *((_DWORD *)this + 152) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Share_TransitionContent_Stop,
          v8,
          1u,
          &v17);
      }
    }
    v2 = DirectUI::Element::Add(v7, (__int64)a2);
    if ( v2 >= 0 )
    {
      v2 = DirectUI::Element::SetLayoutPos((__int64)a2, 0xFFFFFFFFLL);
      if ( v2 >= 0 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_TransitionContent_Start,
            v9,
            1u,
            &v17);
        }
        v11 = (struct DirectUI::Element *)*((_QWORD *)this + 74);
        if ( v11 )
        {
          v17.Ptr = 0LL;
          v12 = DirectUI::DuiPVLTrigger::TriggerCrossfade(
                  (void **)&v17,
                  v11,
                  a2,
                  v10,
                  1,
                  1,
                  v16,
                  (unsigned int *)this + 152) >= 0;
          DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v17);
          if ( v12 )
          {
            goto LABEL_17;
          }
        }
        LOBYTE(v11) = 1;
        v2 = DirectUI::Element::SetVisible((__int64)a2, (__int64)v11);
        if ( v2 >= 0 )
        {
          v14 = *((_QWORD *)this + 74);
          if ( v14 )
          {
            DirectUI::Element::DestroyAll(v14, 0LL);
            *((_QWORD *)this + 74) = 0LL;
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &Share_TransitionContent_Stop,
            v13,
            1u,
            &v17);
        }
        if ( v2 >= 0 )
        {
LABEL_17:
          *((_QWORD *)this + 74) = a2;
          SharingUI::_UpdateAccName(this);
        }
      }
    }
  }
  return (unsigned int)v2;
}
