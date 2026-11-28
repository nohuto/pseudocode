/*
 * XREFs of ?OnHelp@CManageLibraryDialog@@MEAA_JXZ @ 0x180536B70
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802A9ECC (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 */

__int64 __fastcall CManageLibraryDialog::OnHelp(CManageLibraryDialog *this)
{
  LaunchMSHelpTopic(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  return 1LL;
}
