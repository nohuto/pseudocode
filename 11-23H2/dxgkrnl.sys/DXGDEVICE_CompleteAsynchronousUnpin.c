/*
 * XREFs of DXGDEVICE_CompleteAsynchronousUnpin
 * Callers:
 *     <none>
 * Callees:
 *     ?CompleteAsynchronousUnpin@DXGDEVICE@@QEAAXIPEAVDXGALLOCATION@@@Z
 */

void __fastcall DXGDEVICE_CompleteAsynchronousUnpin(
        unsigned int a1,
        struct _KTHREAD ***a2,
        __int64 a3,
        struct DXGALLOCATION *a4)
{
  DXGDEVICE::CompleteAsynchronousUnpin(a2[1], a1, (struct DXGALLOCATION *)a2, a4);
}
