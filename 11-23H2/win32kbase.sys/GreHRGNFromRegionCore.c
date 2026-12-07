/*
 * XREFs of ?GreHRGNFromRegionCore@@YAPEAUHRGN__@@AEAVRGNCOREOBJ@@@Z
 * Callers:
 *     ?GetRegionHandleAndReset@CRegion@@UEAAJPEAPEAUHRGN__@@@Z
 * Callees:
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?vCopy@RGNCOREOBJ@@QEAAXAEBV1@@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 */

struct HOBJ__ *__fastcall GreHRGNFromRegionCore(struct HOBJ__ **this)
{
  struct HOBJ__ *result; // rax
  __int64 v2; // rdi
  SIZE_T v4; // rdx
  struct HOBJ__ *v5; // rbx
  char *v6; // [rsp+30h] [rbp+8h] BYREF
  char *v7; // [rsp+38h] [rbp+10h] BYREF

  result = *this;
  v2 = 0LL;
  if ( *this )
  {
    v4 = *(unsigned int *)result;
    v6 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v6, v4);
    if ( v6 )
    {
      v7 = v6 + 24;
      RGNCOREOBJ::vCopy((RGNCOREOBJ *)&v7, (const struct RGNCOREOBJ *)this);
      v5 = RGNOBJ::hrgnAssociate((void **)&v6);
      if ( v5 )
      {
        RGNCOREOBJ::vDeleteRGNCOREOBJ((PVOID *)this);
      }
      return v5;
    }
    return (struct HOBJ__ *)v2;
  }
  return result;
}
