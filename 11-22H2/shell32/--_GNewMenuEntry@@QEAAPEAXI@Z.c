/*
 * XREFs of ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18006A99C
 * Callers:
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x180009874 (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18000A510 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z @ 0x180059600 (--R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18006C910 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ @ 0x1801D7E20 (--1-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1805DDB50 (--1-$out_param_t@V-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@.c)
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x1805DDC14 (--R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ.c)
 * Callees:
 *     ??1NewMenuEntry@@QEAA@XZ @ 0x180009A64 (--1NewMenuEntry@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

NewMenuEntry *__fastcall NewMenuEntry::`scalar deleting destructor'(NewMenuEntry *this)
{
  NewMenuEntry::~NewMenuEntry(this);
  operator delete(this, 0x50uLL);
  return this;
}
