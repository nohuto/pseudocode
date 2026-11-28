/*
 * XREFs of ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x1803570A0
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18039F2AC (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x1805AB0B0 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x1805AB0F0 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800832F8 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(1);
  *a1 = v2;
  return v2 != 0LL;
}
