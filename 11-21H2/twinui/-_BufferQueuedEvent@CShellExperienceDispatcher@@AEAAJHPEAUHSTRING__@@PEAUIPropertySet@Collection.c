/*
 * XREFs of ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180097DD0
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18005D5B0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004A82C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180097E70 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x180097EA4 (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x180097F08 (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 *     ??4?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180097F6C (--4-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPrope.c)
 */

__int64 __fastcall CShellExperienceDispatcher::_BufferQueuedEvent(
        CShellExperienceDispatcher *this,
        int a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  HSTRING v13[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING v15; // [rsp+70h] [rbp+18h] BYREF

  v15 = a3;
  *(_OWORD *)v13 = 0LL;
  v12 = ~a2;
  v6 = Microsoft::WRL::Wrappers::HString::Set(v13, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 896LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::operator=(&v13[1], a4);
  *(_QWORD *)v10 = this;
  v11 = &v12;
  v6 = wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___(v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 907LL;
    goto LABEL_7;
  }
  CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(this);
  v7 = 0;
LABEL_4:
  PendingQueuedEvent::~PendingQueuedEvent((PendingQueuedEvent *)&v12);
  return v7;
}
