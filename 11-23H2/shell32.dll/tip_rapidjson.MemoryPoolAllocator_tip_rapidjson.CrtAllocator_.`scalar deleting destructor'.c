/*
 * XREFs of ??_G?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@tip_rapidjson@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$GenericDocument@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@VCrtAllocator@2@@tip_rapidjson@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
void *__fastcall tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>::`scalar deleting destructor'(
        void *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rcx

  v2 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_QWORD **)a1;
    do
    {
      if ( v3 == *((_QWORD **)a1 + 2) )
      {
        break;
      }
      v2 = (_QWORD *)v3[2];
      free(v3);
      *(_QWORD *)a1 = v2;
      v3 = v2;
    }
    while ( v2 );
    if ( v2 && v2 == *((_QWORD **)a1 + 2) )
    {
      v2[1] = 0LL;
    }
  }
  operator delete(*((void **)a1 + 4));
  operator delete(a1);
  return a1;
}
