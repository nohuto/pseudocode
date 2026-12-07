/*
 * XREFs of ?SetOwnerProcessName@CChannelContext@@QEAAXPEBDI@Z
 * Callers:
 *     ?Channel_SetDescription@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_SETDESCRIPTION@@PEBXI@Z
 * Callees:
 *     ??$?4U?$default_delete@$$BY0A@D@std@@$0A@@?$unique_ptr@$$BY0A@DU?$default_delete@$$BY0A@D@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$make_unique@$$BY0A@D$0A@@std@@YA?AV?$unique_ptr@$$BY0A@DU?$default_delete@$$BY0A@D@std@@@0@_K@Z
 *     ??3@YAXPEAX@Z
 *     memcpy_0
 */

void __fastcall CChannelContext::SetOwnerProcessName(CChannelContext *this, const char *a2, int a3)
{
  void **v4; // rdi
  SIZE_T v5; // rbx
  void **v6; // rax
  void *lpMem; // [rsp+30h] [rbp+8h] BYREF

  v4 = (void **)((char *)this + 24);
  v5 = (unsigned int)(a3 + 1);
  v6 = (void **)std::make_unique<char [0],0>(&lpMem, v5);
  std::unique_ptr<char [0]>::operator=<std::default_delete<char [0]>,0>(v4, v6);
  if ( lpMem )
  {
    operator delete(lpMem);
  }
  memcpy_0(*v4, a2, v5);
}
