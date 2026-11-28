/*
 * XREFs of sub_1805AD588 @ 0x1805AD588
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805AD588(
        CShellFolderView *a1,
        const struct _GUID *a2,
        unsigned __int16 **a3,
        unsigned int a4,
        unsigned int a5,
        int *a6)
{
  char v6; // of
  volatile __int32 *v7; // rax
  __int32 v8; // ebp

  if ( !v6 )
    JUMPOUT(0x1805AD5BALL);
  _InterlockedExchange(v7, v8);
  return CShellFolderView::GetIDsOfNames(a1, a2, a3, a4, a5, a6);
}
