/*
 * XREFs of sub_18000EB5C @ 0x18000EB5C
 * Callers:
 *     GetPackagedDataForFile @ 0x1800023D0 (GetPackagedDataForFile.c)
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     sub_180008F64 @ 0x180008F64 (sub_180008F64.c)
 *     sub_180009988 @ 0x180009988 (sub_180009988.c)
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 *     sub_18000E844 @ 0x18000E844 (sub_18000E844.c)
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_18000F830 @ 0x18000F830 (sub_18000F830.c)
 *     sub_18000F8D0 @ 0x18000F8D0 (sub_18000F8D0.c)
 *     sub_18000FCFC @ 0x18000FCFC (sub_18000FCFC.c)
 *     sub_18001BE28 @ 0x18001BE28 (sub_18001BE28.c)
 *     sub_18001C7BC @ 0x18001C7BC (sub_18001C7BC.c)
 *     sub_180025440 @ 0x180025440 (sub_180025440.c)
 *     sub_180026928 @ 0x180026928 (sub_180026928.c)
 *     sub_1800611C4 @ 0x1800611C4 (sub_1800611C4.c)
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     sub_1800619EC @ 0x1800619EC (sub_1800619EC.c)
 *     sub_180061F10 @ 0x180061F10 (sub_180061F10.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     sub_1800B8268 @ 0x1800B8268 (sub_1800B8268.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     sub_1800B8780 @ 0x1800B8780 (sub_1800B8780.c)
 *     sub_1800BBA18 @ 0x1800BBA18 (sub_1800BBA18.c)
 *     sub_1800D5268 @ 0x1800D5268 (sub_1800D5268.c)
 *     sub_1800D52A8 @ 0x1800D52A8 (sub_1800D52A8.c)
 *     sub_1800D6BB4 @ 0x1800D6BB4 (sub_1800D6BB4.c)
 *     sub_1800D6C40 @ 0x1800D6C40 (sub_1800D6C40.c)
 *     sub_1800D6CD0 @ 0x1800D6CD0 (sub_1800D6CD0.c)
 *     sub_1800E8A2C @ 0x1800E8A2C (sub_1800E8A2C.c)
 *     sub_18013C384 @ 0x18013C384 (sub_18013C384.c)
 *     CreateIoRing @ 0x18013CE70 (CreateIoRing.c)
 *     sub_180154E44 @ 0x180154E44 (sub_180154E44.c)
 *     sub_180156690 @ 0x180156690 (sub_180156690.c)
 *     sub_1801569C8 @ 0x1801569C8 (sub_1801569C8.c)
 *     sub_180159748 @ 0x180159748 (sub_180159748.c)
 *     sub_180159F64 @ 0x180159F64 (sub_180159F64.c)
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 *     sub_18016346C @ 0x18016346C (sub_18016346C.c)
 *     sub_180163520 @ 0x180163520 (sub_180163520.c)
 *     sub_180163BFC @ 0x180163BFC (sub_180163BFC.c)
 *     sub_180163D5C @ 0x180163D5C (sub_180163D5C.c)
 *     sub_180163FEC @ 0x180163FEC (sub_180163FEC.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 *     sub_1801661C4 @ 0x1801661C4 (sub_1801661C4.c)
 *     sub_18016B8F4 @ 0x18016B8F4 (sub_18016B8F4.c)
 *     Callback @ 0x18016C150 (Callback.c)
 * Callees:
 *     sub_18000EB9C @ 0x18000EB9C (sub_18000EB9C.c)
 */

__int64 __fastcall sub_18000EB5C(__int64 a1, _QWORD *a2)
{
  void *v3; // rax
  SIZE_T v4; // r8
  PVOID Heap; // rax

  v3 = (void *)sub_18000EB9C(a1, a2, a1);
  Heap = RtlAllocateHeap(v3, 0, v4);
  if ( !Heap )
    return 2147942414LL;
  *a2 = Heap;
  return 0LL;
}
