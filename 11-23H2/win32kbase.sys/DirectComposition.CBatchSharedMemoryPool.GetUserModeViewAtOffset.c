/*
 * XREFs of ?GetUserModeViewAtOffset@CBatchSharedMemoryPool@DirectComposition@@QEAAJ_KPEAPEAX@Z
 * Callers:
 *     ?GetChannelRDPHeaders@CApplicationChannel@DirectComposition@@QEAAJPEAPEAUUCE_RDP_HEADER@@0@Z
 *     ?RetrieveBatches@CConnection@DirectComposition@@AEAAJ_KPEAPEBUUCE_RDP_HEADER@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CBatchSharedMemoryPool::GetUserModeViewAtOffset(
        DirectComposition::CBatchSharedMemoryPool *this,
        __int64 a2,
        void **a3)
{
  __int64 v3; // rax
  int v4; // r9d
  __int64 v8; // rax
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 6);
  v4 = 0;
  if ( v3 )
  {
    goto LABEL_4;
  }
  v8 = *((_QWORD *)this + 2);
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  LODWORD(v12) = 2;
  LODWORD(v11) = 0x400000;
  LODWORD(v10) = 2;
  v4 = MmMapViewOfSection(
         *((_QWORD *)this + 3),
         *(_QWORD *)(v8 + 16),
         (__int64)&v14,
         0LL,
         4096LL,
         (__int64)&v13,
         (__int64)&v15,
         v10,
         v11,
         v12);
  if ( v4 >= 0 )
  {
    v3 = v14;
    *((_QWORD *)this + 6) = v14;
LABEL_4:
    *a3 = (void *)(v3 + a2);
  }
  return (unsigned int)v4;
}
