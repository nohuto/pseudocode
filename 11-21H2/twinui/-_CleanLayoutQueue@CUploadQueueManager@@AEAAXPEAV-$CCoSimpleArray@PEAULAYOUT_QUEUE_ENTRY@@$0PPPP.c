/*
 * XREFs of ?_CleanLayoutQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAULAYOUT_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAULAYOUT_QUEUE_ENTRY@@@@@@@Z @ 0x1801BBE38
 * Callers:
 *     ??1CUploadQueueManager@@EEAA@XZ @ 0x1801BAE80 (--1CUploadQueueManager@@EEAA@XZ.c)
 *     ?_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z @ 0x1801BC770 (-_FlushLayoutQueueToXml@CUploadQueueManager@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAI@Z.c)
 * Callees:
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801BB040 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 */

void __fastcall CUploadQueueManager::_CleanLayoutQueue(__int64 a1, __int64 *a2)
{
  unsigned __int64 i; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  LAYOUT_QUEUE_ENTRY *v7; // rcx

  for ( i = 0LL; i < a2[1]; ++i )
  {
    v4 = *a2;
    v5 = 0LL;
    v6 = *(_QWORD *)(*a2 + 8 * i);
    if ( *(_QWORD *)(v6 + 40) )
    {
      do
      {
        CoTaskMemFree(*(LPVOID *)(*(_QWORD *)(v6 + 32) + 8 * v5));
        v4 = *a2;
        ++v5;
        v6 = *(_QWORD *)(*a2 + 8 * i);
      }
      while ( v5 < *(_QWORD *)(v6 + 40) );
    }
    v7 = *(LAYOUT_QUEUE_ENTRY **)(v4 + 8 * i);
    if ( v7 )
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v7);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)a2);
}
